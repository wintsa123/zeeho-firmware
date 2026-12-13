// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x20c24
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  android::String16::String16
            ((String16 *)&resourcemanager::ITransportChannelSToC::descriptor,
             "transport.channel.servertoclient");
  __aeabi_atexit(&resourcemanager::ITransportChannelSToC::descriptor,android::String16::~String16,
                 &DAT_0003a398);
  android::String16::String16
            ((String16 *)&resourcemanager::ITransportChannelCToS::descriptor,
             "transport.channel.clienttoserver");
  __aeabi_atexit(&resourcemanager::ITransportChannelCToS::descriptor,android::String16::~String16,
                 &DAT_0003a398,in_r3);
  return;
}
