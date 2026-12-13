// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x9be58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<int,std::allocator<int>>::_S_relocate
               (int *param_1,int *param_2,int *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
