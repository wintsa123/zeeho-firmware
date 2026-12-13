// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x1c4ac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&volume::IVolumeManager::descriptor,"volume.VolumeManager");
  __aeabi_atexit(&volume::IVolumeManager::descriptor,android::String16::~String16,&DAT_000342b0);
  return;
}
