// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<char*,char*>
// 地址：0x9afdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<char*>>::construct<char*,char*>
               (allocator *param_1,char **param_2,char **param_3)

{
  construct<char*,char*>(param_1,param_2,param_3);
  return;
}
