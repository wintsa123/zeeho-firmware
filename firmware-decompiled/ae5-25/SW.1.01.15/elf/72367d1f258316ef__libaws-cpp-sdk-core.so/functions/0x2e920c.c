// 功能：通过过程链接表转发对 std::min 的调用。
// 名称：min<double>
// 地址：0x2e920c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::min<double>(double *param_1,double *param_2)

{
  double *pdVar1;

  pdVar1 = min<double>(param_1,param_2);
  return pdVar1;
}
