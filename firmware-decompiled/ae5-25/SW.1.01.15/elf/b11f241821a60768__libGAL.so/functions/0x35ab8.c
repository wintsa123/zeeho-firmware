// 功能：功能未能确认；可见对 pthread_key_delete、pthread_key_create 的调用。
// 名称：FUN_00035ab8
// 地址：0x35ab8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00035ab8(void)

{
  FUN_00035a98();
  pthread_key_delete(DAT_000757a0);
  pthread_key_create(&DAT_000757a0,(__destr_function *)0x36fb5);
  return;
}
