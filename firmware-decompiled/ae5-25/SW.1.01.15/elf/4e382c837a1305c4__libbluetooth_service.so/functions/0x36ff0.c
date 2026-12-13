// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x36ff0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&spbt::IBlueToothDataReceiver::descriptor,
             "com.sunplus.IBlueToothDataReceiver");
  __aeabi_atexit(&spbt::IBlueToothDataReceiver::descriptor,android::String16::~String16,
                 &DAT_0006b7c0);
  return;
}
