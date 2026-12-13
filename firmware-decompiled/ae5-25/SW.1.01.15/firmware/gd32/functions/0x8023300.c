// 功能：功能未能确认。
// 名称：FUN_08023300
// 地址：0x8023300
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023300(void)

{
  byte bVar1;

  bVar1 = DAT_20005586 >> 4;
  if (bVar1 == 0xf) {
    bVar1 = 0;
  }
  return bVar1;
}
