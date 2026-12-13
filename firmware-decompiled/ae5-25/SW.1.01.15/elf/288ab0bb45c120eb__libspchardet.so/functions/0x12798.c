// 功能：功能未能确认；可见对 VectorUnsignedToFloat 的调用。
// 名称：FUN_00012798
// 地址：0x12798
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_00012798(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  if (DAT_000392b8 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_000392b8,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000392ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039298,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000392b4,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}
