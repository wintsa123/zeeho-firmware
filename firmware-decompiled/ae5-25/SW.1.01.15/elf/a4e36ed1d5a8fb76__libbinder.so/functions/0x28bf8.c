// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x28bf8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  android::String16::String16
            ((String16 *)&android::IServiceManager::descriptor,"android.os.IServiceManager");
  __aeabi_atexit(&android::IServiceManager::descriptor,android::String16::~String16,&DAT_00048760);
  return;
}
