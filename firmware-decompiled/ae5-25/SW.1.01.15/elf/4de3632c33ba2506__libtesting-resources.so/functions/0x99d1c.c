// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x99d1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::operator[](vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
             *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
