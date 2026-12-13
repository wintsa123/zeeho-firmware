// 功能：功能未能确认；可见调用方 strrchr。
// 名称：FUN_000e2c18
// 地址：0xe2c18
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

byte * FUN_000e2c18(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return (byte *)0x0;
  }
  pbVar1 = (byte *)0x0;
  do {
    if (uVar2 == param_2) {
      pbVar1 = param_1;
    }
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return pbVar1;
}
