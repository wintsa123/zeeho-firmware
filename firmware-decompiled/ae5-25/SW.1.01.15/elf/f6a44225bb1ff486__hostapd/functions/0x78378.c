// 功能：调用 free 释放堆内存。
// 名称：FUN_00078378
// 地址：0x78378
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00078378(void)

{
  FUN_00077eb8();
  FUN_00078064();
  free(DAT_000d03cc);
  DAT_000d03cc = (void *)0x0;
  return;
}
