#include "Rect.h"

/* a. Set the rectangle from two points. The points are normalized so that
      lowerLeft really is the lower left and upperRight the upper right,
      whatever order the caller passes them in. */
void rectSet(Rect* r, Point p1, Point p2)
{
    r->lowerLeft.x = (p1.x < p2.x) ? p1.x : p2.x;
    r->lowerLeft.y = (p1.y < p2.y) ? p1.y : p2.y;
    r->upperRight.x = (p1.x > p2.x) ? p1.x : p2.x;
    r->upperRight.y = (p1.y > p2.y) ? p1.y : p2.y;
}

/* b. Area = width * height (rectangle passed by value, it isn't modified) */
double rectArea(Rect r)
{
    return (r.upperRight.x - r.lowerLeft.x) *
        (r.upperRight.y - r.lowerLeft.y);
}

/* c. True if p lies inside the rectangle (borders included) */
bool rectContainsPoint(Rect r, Point p)
{
    return p.x >= r.lowerLeft.x && p.x <= r.upperRight.x &&
        p.y >= r.lowerLeft.y && p.y <= r.upperRight.y;
}

/* d. Resize n times (n > 0): width and height are each multiplied by n,
      keeping the lower left corner fixed. A pointer is needed because
      the upper right corner of the caller's rectangle is changed. */
void resizeRect(Rect* r, int n)
{
    if (n <= 0)
        return;                         /* n must be a positive integer */

    double width = r->upperRight.x - r->lowerLeft.x;
    double height = r->upperRight.y - r->lowerLeft.y;

    r->upperRight.x = r->lowerLeft.x + width * n;
    r->upperRight.y = r->lowerLeft.y + height * n;
}

/* e. True if r1 is completely inside r2: both of r1's corners must
      fall within r2 */
bool rectContainsRect(Rect r1, Rect r2)
{
    return rectContainsPoint(r2, r1.lowerLeft) &&
        rectContainsPoint(r2, r1.upperRight);
}