// 功能：功能未能确认。
// 名称：FUN_08023bfc
// 地址：0x8023bfc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023bfc(void)

{
  byte bVar1;

  if ((DAT_20007ee9 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007ee9 >> 4;
  }
  return bVar1;
}
