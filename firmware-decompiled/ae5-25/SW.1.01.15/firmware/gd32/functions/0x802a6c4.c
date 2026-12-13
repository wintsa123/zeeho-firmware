// 功能：功能未能确认；可见将 0 写入 _DAT_20006240 的操作。
// 名称：FUN_0802a6c4
// 地址：0x802a6c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802a6c4(void)

{
  FUN_080202a2(0x20005fd8,0,0x100);
  FUN_080202a2(0x20006218,0,0x28);
  FUN_080202a2(0x200060d8,0,0x140);
  _DAT_20006240 = 0;
  _DAT_20006244 = 0;
  FUN_080202a2(0x20006488,0,0x210);
  FUN_080202a2(0x20006278,0,0x210);
  _DAT_20006248 = 0;
  _DAT_2000624c = 0;
  _DAT_20006254 = 0;
  _DAT_20006250 = 0x20006278;
  return;
}
