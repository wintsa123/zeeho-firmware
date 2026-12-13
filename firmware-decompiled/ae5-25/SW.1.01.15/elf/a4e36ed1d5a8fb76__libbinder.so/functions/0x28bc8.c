// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x28bc8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::the_context_object = 0;
  __aeabi_atexit(&android::the_context_object,android::sp<android::BBinder>::~sp,&DAT_00048760);
  return;
}
