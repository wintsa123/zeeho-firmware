// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x29b20
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&spdiscplayer::IDiscPlayer::descriptor,"com.sunplus.IDiscPlayer");
  __aeabi_atexit(&spdiscplayer::IDiscPlayer::descriptor,android::String16::~String16,&DAT_00052508);
  return;
}
