// 功能：在 0x40012408 对应的控制字中置位 bit 23，保留其余位。
// 名称：FUN_080113c4
// 地址：0x80113c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080113c4(void)

{
  _DAT_40012408 = _DAT_40012408 | 0x800000;
  return;
}
