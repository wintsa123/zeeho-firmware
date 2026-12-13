// 功能：功能未能确认。
// 名称：FUN_08023c88
// 地址：0x8023c88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023c88(void)

{
  byte bVar1;

  if ((DAT_20007eea & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007eea & 0xf;
  }
  return bVar1;
}
