// 功能：功能未能确认；将 0x20007de4 起的记录整理为一组带响应头的产测回复。涉及地址 0x20007de4。
// 名称：FUN_08036dc6
// 地址：0x8036dc6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036dc6(void)

{
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;

  local_2c = 0xd8;
  local_2b = 0;
  local_2a = _DAT_20007de4;
  local_26 = _DAT_20007de8;
  local_22 = _DAT_20007dec;
  local_1e = _DAT_20007df0;
  local_1a = _DAT_20007df4;
  local_16 = _DAT_20007df8;
  local_12 = _DAT_20007dfc;
  local_e = _DAT_20007e00;
  FUN_08036ae4(&local_2c,0x22);
  FUN_08036d30();
  return;
}
