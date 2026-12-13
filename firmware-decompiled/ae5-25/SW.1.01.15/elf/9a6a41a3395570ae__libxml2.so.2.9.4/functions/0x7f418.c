// 功能：功能未能确认；可见对 pthread_key_create、pthread_self 的调用。
// 名称：FUN_0007f418
// 地址：0x7f418
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007f418(void)

{
  pthread_key_create(&DAT_000f7b40,FUN_0007f440 + 1);
  DAT_000f7b44 = pthread_self();
  __xmlInitializeDict();
  return;
}
