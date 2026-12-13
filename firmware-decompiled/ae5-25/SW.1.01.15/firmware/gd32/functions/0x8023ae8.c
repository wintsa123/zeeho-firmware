// 功能：功能未能确认。
// 名称：FUN_08023ae8
// 地址：0x8023ae8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023ae8(void)

{
  byte bVar1;

  if ((DAT_20007ee8 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007ee8 >> 2;
  }
  return bVar1;
}
