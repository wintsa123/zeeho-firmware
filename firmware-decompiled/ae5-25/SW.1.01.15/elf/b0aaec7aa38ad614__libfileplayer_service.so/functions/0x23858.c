// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x23858
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&spfileplayer::IFilePlayer::descriptor,"com.sunplus.IFilePlayer");
  __aeabi_atexit(&spfileplayer::IFilePlayer::descriptor,android::String16::~String16,&DAT_00045434);
  return;
}
