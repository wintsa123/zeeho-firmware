// 功能：功能未能确认；可见对 pthread_key_delete 的调用。
// 名称：xmlCleanupThreads
// 地址：0x6deb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupThreads(void)

{
  if (DAT_000d66c0 == 0) {
    return;
  }
  pthread_key_delete(DAT_000d7aa8);
  return;
}
