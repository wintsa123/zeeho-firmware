// 功能：功能未能确认；可见对 pthread_key_create 的调用。
// 名称：FUN_004f9384
// 地址：0x4f9384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004f9384(void)

{
  DAT_006928d8 = pthread_key_create(&DAT_006928d0,FUN_004f9368 + 1);
  return;
}
