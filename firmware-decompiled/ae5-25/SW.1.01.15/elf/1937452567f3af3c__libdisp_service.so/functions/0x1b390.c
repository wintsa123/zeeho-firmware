// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x1b390
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&dispctrl::IDispControl::descriptor,"com.sunplus.IDispControl");
  __aeabi_atexit(&dispctrl::IDispControl::descriptor,android::String16::~String16,&DAT_00035264);
  return;
}
