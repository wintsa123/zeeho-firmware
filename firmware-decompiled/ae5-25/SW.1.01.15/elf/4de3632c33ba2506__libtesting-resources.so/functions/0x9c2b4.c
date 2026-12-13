// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<char**>
// 地址：0x9c2b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__niter_wrap<char**>(char ***param_1,char **param_2)

{
  char **ppcVar1;

  ppcVar1 = __niter_wrap<char**>(param_1,param_2);
  return ppcVar1;
}
