// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：conversion_kmh_to_mph
// 地址：0x113e38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Conversion::conversion_kmh_to_mph(int) */

undefined4 Conversion::conversion_kmh_to_mph(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)(dVar1 * 0.621);
}
