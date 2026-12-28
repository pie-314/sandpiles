# SANDPILES
Let 'n' be the number of Rows and 'm' be the number of Columns of a Sandpile Matrix.
## LOGIC of CORNER CELLS
Let's start with a 3x3 matrix
<!--Insert 3x3 matrix pic-->
As we can see that the corners have the indices (0,0),(2,0),(0,2) and (2,2).
We can definetly see a pattern which is :
>(0,0),(n,0),(0,m) and (n,m) which works for both square and non-square matrices.
<!--Insert 5x5 and 5x2-->
Now let's move on to the Side Cells.
## LOGIC of SIDE CELLS
Let us have a look at a 3x3 matrix again
<!--Insert-->
The side elements are (0,1),(1,0),(1,2) and (2,1).
We can see a pattern here but the number of side cells are different for different order of matrices.
Comparing a 5x5 matrix:
<!--Insert-->
The side cells: (1,0),(2,0),(3,0),(0,1),(0,2),(0,3),(4,1),(4,2),(4,3),(1,4),(2,4) and (3,4)
At first thoughts, I observed that the no of side cells were: (m-2)*4 but this would go completely wrong for a 5x2 or a 2x5 matrix
<!--Insert-->
So the final logic would be to find no of side cells:
>[(m-2)\*2]+[(n-2)\*2] i.e, 2\*(n+m-4)

Now, determining the side cells.
Let (i,j) be a random cell. So:
>if (i=0 or i=n-1) and (j!=0 or j!=m-1) OR (j=0 or j=m-1) and (i!=0 or i!=n-1)  => It is a side cell

## LOGIC of INTERIOR CELLS
Since, we got the number of corner cells and side cells. Therefore, what we are left is the number of interior cells.
We know the total number of elements=n\*m
>No of Interior Cells= n\*m- 2\*(n+m-4) -4

And the cells which do not fit under the logic of both corner cell and side cell is an interior cell.