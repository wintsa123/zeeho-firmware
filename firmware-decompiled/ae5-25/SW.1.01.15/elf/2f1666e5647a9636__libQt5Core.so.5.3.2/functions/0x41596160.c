// 功能：功能未能确认；可见调用方 QUuid::toString。
// 名称：FUN_41596160
// 地址：0x41596160
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596160(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  ushort *puVar2;

  puVar2 = (ushort *)*param_1;
  *puVar2 = (ushort)(byte)"0123456789abcdef"[(param_2 >> 8 & 0xff) >> 4];
  puVar2[1] = (ushort)(byte)"0123456789abcdef"[param_2 >> 8 & 0xf];
  bVar1 = "0123456789abcdef"[param_2 & 0xf];
  puVar2[2] = (ushort)(byte)"0123456789abcdef"[(param_2 & 0xff) >> 4];
  puVar2[3] = (ushort)bVar1;
  *param_1 = puVar2 + 4;
  return;
}
