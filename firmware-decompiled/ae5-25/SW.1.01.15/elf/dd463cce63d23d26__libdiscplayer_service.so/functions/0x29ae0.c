// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "com.sunplus.IDiscPlayerCallback"，并访问全局量 DAT_00052508。
// 名称：entry
// 地址：0x29ae0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&spdiscplayer::IDiscPlayerCallback::descriptor,
             "com.sunplus.IDiscPlayerCallback");
  __aeabi_atexit(&spdiscplayer::IDiscPlayerCallback::descriptor,android::String16::~String16,
                 &DAT_00052508);
  return;
}
