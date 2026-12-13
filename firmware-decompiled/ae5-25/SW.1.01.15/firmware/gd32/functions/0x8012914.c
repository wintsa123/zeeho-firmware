// 功能：将地址 0x40021024 的数据与 0x1000000 按位或后写回。
// 名称：FUN_08012914
// 地址：0x8012914
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012914(void)

{
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  return;
}
