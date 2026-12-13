// 功能：返回表达式 NAN(param_1) 的值。
// 名称：isnan
// 地址：0xbd406
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::isnan(double) */

bool std::isnan(double param_1)

{
  return NAN(param_1);
}
