// 功能：功能未能确认；可见将 0xaaaa 写入 _DAT_40003000 的操作。
// 名称：FUN_08012014
// 地址：0x8012014
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012014(void)

{
  _DAT_40003000 = 0xaaaa;
  return;
}
