// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IDispControl"，并访问全局量 DAT_00035264。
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
