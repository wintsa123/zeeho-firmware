// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "transport.channel.servertoclient"，并访问全局量 DAT_000404d4。
// 名称：_INIT_2
// 地址：0x14088
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  android::String16::String16((String16 *)&DAT_000404d4,"transport.channel.servertoclient");
  __aeabi_atexit(&DAT_000404d4,android::String16::~String16,&DAT_00040480);
  android::String16::String16((String16 *)&DAT_000404d0,"transport.channel.clienttoserver");
  __aeabi_atexit(&DAT_000404d0,android::String16::~String16,&DAT_00040480,in_r3);
  return;
}
