// 功能：功能未能确认；可见对 VectorUnsignedToFloat 的调用。
// 名称：FUN_0007c1e8
// 地址：0x7c1e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c1e8(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat
                            (*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = dVar1 / *(double *)(param_1 + 8);
  return (uint)(0.0 < dVar1) * (int)(longlong)dVar1;
}
