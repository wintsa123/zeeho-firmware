// 功能：将调用转交给 mutex_unlock。
// 名称：xt_table_unlock
// 地址：0xc064d384
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xt_table_unlock(int param_1)

{
  mutex_unlock(_DAT_c084d0cc + (uint)*(byte *)(param_1 + 0x14) * 0x1c);
  return;
}
