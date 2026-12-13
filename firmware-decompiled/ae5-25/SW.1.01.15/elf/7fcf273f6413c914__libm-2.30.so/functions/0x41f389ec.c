// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：roundevenf32
// 地址：0x41f389ec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float roundevenf32(float param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;

  uVar1 = (uint)ABS(param_1) >> 0x17;
  fVar2 = ABS(param_1);
  if (uVar1 < 0x96) {
    if (0x7e < uVar1) {
      iVar3 = 1 << (0x95 - uVar1 & 0xff);
      uVar1 = 1 << (0x96 - uVar1 & 0xff);
      if (((iVar3 - 1U | uVar1) & (uint)param_1) != 0) {
        param_1 = (float)((int)param_1 + iVar3);
      }
      return (float)(-uVar1 & (uint)param_1);
    }
    param_1 = (float)((uint)param_1 & 0x80000000);
    if (0x3f000000 < (uint)fVar2 && uVar1 == 0x7e) {
      return (float)((uint)param_1 | 0x3f800000);
    }
  }
  else if (uVar1 == 0xff) {
    return param_1 + param_1;
  }
  return param_1;
}
