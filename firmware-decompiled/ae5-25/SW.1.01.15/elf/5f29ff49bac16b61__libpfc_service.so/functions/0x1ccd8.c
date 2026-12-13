// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x1ccd8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&spplfctrl::IPlfCtrlCallback::descriptor,"com.sunplus.IPlfCtrlCallback");
  __aeabi_atexit(&spplfctrl::IPlfCtrlCallback::descriptor,android::String16::~String16,&DAT_00038350
                );
  return;
}
