// 功能：功能未能确认；可见对 _DAT_40007000 执行掩码为 0x100 的按位或操作。
// 名称：FUN_08012604
// 地址：0x8012604
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012604(void)

{
  _DAT_40007000 = _DAT_40007000 | 0x100;
  return;
}
