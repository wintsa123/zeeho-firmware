// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001fa5c
// 地址：0x1fa5c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

byte * FUN_0001fa5c(byte *param_1,uint param_2)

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
