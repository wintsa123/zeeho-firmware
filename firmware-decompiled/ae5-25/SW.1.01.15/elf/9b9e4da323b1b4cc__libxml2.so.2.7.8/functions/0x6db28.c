// 功能：功能未能确认；可见对 pthread_key_create、pthread_self 的调用。
// 名称：FUN_0006db28
// 地址：0x6db28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006db28(void)

{
  pthread_key_create(&DAT_000d7aa8,FUN_0006db48 + 1);
  DAT_000d7aac = pthread_self();
  return;
}
