// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<char**>,char**>
// 地址：0x9a1c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::uninitialized_copy<std::move_iterator<char**>,char**>(void)

{
  char **ppcVar1;

  ppcVar1 = uninitialized_copy<std::move_iterator<char**>,char**>();
  return ppcVar1;
}
