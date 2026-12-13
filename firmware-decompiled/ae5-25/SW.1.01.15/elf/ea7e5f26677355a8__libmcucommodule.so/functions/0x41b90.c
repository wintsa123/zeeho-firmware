// 功能：功能未能确认；可见对 VectorSignedToFloat、atan2 的调用。
// 名称：atan2<int,int>
// 地址：0x41b90
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__promote_2<int, int, __gnu_cxx::__promote<int,
   std::__is_integer<int>::__value>::__type, __gnu_cxx::__promote<int,
   std::__is_integer<int>::__value>::__type>::__type std::atan2<int, int>(int, int) */

void std::atan2<int,int>(int param_1,int param_2)

{
  uint in_fpscr;
  double __y;
  double __x;

  __y = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  __x = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  atan2(__y,__x);
  return;
}
