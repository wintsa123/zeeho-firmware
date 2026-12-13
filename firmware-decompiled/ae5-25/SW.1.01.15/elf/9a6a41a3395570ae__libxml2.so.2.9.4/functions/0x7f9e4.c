// 功能：功能未能确认；可见对 pthread_key_delete 的调用。
// 名称：xmlCleanupThreads
// 地址：0x7f9e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupThreads(void)

{
  if (DAT_000f6780 != 0) {
    pthread_key_delete(DAT_000f7b40);
  }
  DAT_000f7b60 = 0;
  return;
}
