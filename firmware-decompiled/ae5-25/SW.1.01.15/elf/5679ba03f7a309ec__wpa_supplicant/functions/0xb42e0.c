// 功能：调用 free 释放堆内存。
// 名称：FUN_000b42e0
// 地址：0xb42e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b42e0(void)

{
  FUN_000b3e20();
  FUN_000b3fcc();
  free(DAT_001727cc);
  DAT_001727cc = (void *)0x0;
  return;
}
