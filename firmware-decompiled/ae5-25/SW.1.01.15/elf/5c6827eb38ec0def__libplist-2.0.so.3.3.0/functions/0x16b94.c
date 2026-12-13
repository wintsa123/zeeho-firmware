// 功能：释放堆内存（free）。
// 名称：plist_to_bin_free
// 地址：0x16b94
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void plist_to_bin_free(void *__ptr)

{
  free(__ptr);
  return;
}
