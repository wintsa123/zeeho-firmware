// 功能：选取较大的值。
// 名称：max<double>
// 地址：0x3b0f6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double const& std::max<double>(double const&, double const&) */

double * std::max<double>(double *param_1,double *param_2)

{
  if (*param_2 <= *param_1) {
    param_2 = param_1;
  }
  return param_2;
}
