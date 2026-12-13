// 功能：功能未能确认；可见对 VectorSignedToFloat、logf 的调用。
// 名称：FUN_0004f1fc
// 地址：0x4f1fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0004f1fc(undefined4 param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = logf((fVar1 / 2000.0 + 0.312) / (fVar1 / 2000.0 + 14.6575));
  fVar1 = ceilf(fVar1 * 11.17 + 43.0);
  return param_2 * (uint)(0.0 < fVar1) * (int)fVar1;
}
