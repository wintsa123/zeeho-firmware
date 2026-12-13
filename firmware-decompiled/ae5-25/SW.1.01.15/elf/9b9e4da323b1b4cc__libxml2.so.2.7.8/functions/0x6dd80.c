// 功能：功能未能确认；可见对 pthread_self 的调用。
// 名称：xmlGetThreadId
// 地址：0x6dd80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlGetThreadId(void)

{
  if (DAT_000d66c0 == 0) {
    return;
  }
  pthread_self();
  return;
}
