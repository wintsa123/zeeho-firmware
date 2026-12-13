// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x214e8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  android::String16::String16
            ((String16 *)&accessory::INotifierShell::descriptor,"accessory.NotifierShell");
  __aeabi_atexit(&accessory::INotifierShell::descriptor,android::String16::~String16,&DAT_0003a404);
  return;
}
