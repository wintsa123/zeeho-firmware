// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<char**>
// 地址：0x96c58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__miter_base<char**>(char **param_1)

{
  char **ppcVar1;

  ppcVar1 = __miter_base<char**>(param_1);
  return ppcVar1;
}
