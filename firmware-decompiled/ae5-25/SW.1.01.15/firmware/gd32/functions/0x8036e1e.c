// 功能：功能未能确认；将 0x20007e04 起的记录整理为另一组带响应头的产测回复。涉及地址 0x20007e04。
// 名称：FUN_08036e1e
// 地址：0x8036e1e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036e1e(void)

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

  local_2c = 0xd9;
  local_2b = 0;
  local_2a = _DAT_20007e04;
  local_26 = _DAT_20007e08;
  local_22 = _DAT_20007e0c;
  local_1e = _DAT_20007e10;
  local_1a = _DAT_20007e14;
  local_16 = _DAT_20007e18;
  local_12 = _DAT_20007e1c;
  local_e = _DAT_20007e20;
  FUN_08036ae4(&local_2c,0x22);
  FUN_08036d30();
  return;
}
