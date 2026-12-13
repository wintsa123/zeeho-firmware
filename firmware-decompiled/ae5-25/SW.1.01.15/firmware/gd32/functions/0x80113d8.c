// 功能：清除 0x40012404 的第 16 至 19 位后并入输入值。
// 名称：FUN_080113d8
// 地址：0x80113d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080113d8(uint param_1)

{
  _DAT_40012404 = _DAT_40012404 & 0xfff0ffff | param_1;
  return;
}
