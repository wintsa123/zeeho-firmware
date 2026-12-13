// 功能：读取第一组自定义按键短按设置，取高六位并将未设置值折算为 0。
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
