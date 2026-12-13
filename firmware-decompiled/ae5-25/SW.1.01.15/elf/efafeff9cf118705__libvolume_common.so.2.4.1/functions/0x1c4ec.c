// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x1c4ec
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::String16::String16
            ((String16 *)&volume::IVolumeManagerNotifier::descriptor,"volume.VolumeManagerNotifier")
  ;
  __aeabi_atexit(&volume::IVolumeManagerNotifier::descriptor,android::String16::~String16,
                 &DAT_000342b0);
  return;
}
