// 功能：功能未能确认；可见对 VectorSignedToFloat、log10 的调用。
// 名称：log10<int>
// 地址：0x8fabc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_integer<int>::__value, double>::__type std::log10<int>(int) */

void std::log10<int>(int param_1)

{
  uint in_fpscr;
  double __x;

  __x = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  log10(__x);
  return;
}
