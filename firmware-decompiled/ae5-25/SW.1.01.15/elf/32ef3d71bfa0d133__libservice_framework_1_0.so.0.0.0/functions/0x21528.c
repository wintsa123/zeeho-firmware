// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "accessory.ServiceShell"，并访问全局量 DAT_0003a404。
// 名称：_INIT_4
// 地址：0x21528
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  android::String16::String16
            ((String16 *)&accessory::IServiceShell::descriptor,"accessory.ServiceShell");
  __aeabi_atexit(&accessory::IServiceShell::descriptor,android::String16::~String16,&DAT_0003a404);
  return;
}
