// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x370a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  android::String16::String16((String16 *)&spbt::IBlueTooth::descriptor,"com.sunplus.IBlueTooth");
  __aeabi_atexit(&spbt::IBlueTooth::descriptor,android::String16::~String16,&DAT_0006b7c0);
  return;
}
