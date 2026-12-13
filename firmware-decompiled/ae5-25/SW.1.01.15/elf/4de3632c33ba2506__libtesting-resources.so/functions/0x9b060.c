// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<char**>,char**>
// 地址：0x9b060
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char ** std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<char**>,char**>(void)

{
  char **ppcVar1;

  ppcVar1 = __uninit_copy<std::move_iterator<char**>,char**>();
  return ppcVar1;
}
