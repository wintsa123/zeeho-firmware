// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbd75c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::vector() */

vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::vector(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
         *this)

{
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::_Vector_base((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                  *)this);
  return this;
}
