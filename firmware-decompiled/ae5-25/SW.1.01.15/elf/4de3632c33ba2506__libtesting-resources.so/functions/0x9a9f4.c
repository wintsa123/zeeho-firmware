// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<int*>
// 地址：0x9a9f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__niter_wrap<int*>(int **param_1,int *param_2)

{
  int *piVar1;

  piVar1 = __niter_wrap<int*>(param_1,param_2);
  return piVar1;
}
