// 功能：流量单位换算：升/小时转美制加仑/小时，乘以 0.2641 后截断取整。
// 名称：conversion_Lh_to_galh_US
// 地址：0x113ea8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Conversion::conversion_Lh_to_galh_US(int) */

undefined4 Conversion::conversion_Lh_to_galh_US(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)(dVar1 * 0.2641);
}
