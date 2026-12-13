// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x9a58c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
     ::_S_relocate(EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
