// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x29b60
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1)

{
  DAT_00052518 = 0;
  __aeabi_atexit(&DAT_00052518,android::sp<spdiscplayer::DiscPlayer>::~sp,&DAT_00052508,
                 android::sp<spdiscplayer::DiscPlayer>::~sp,param_1,
                 android::sp<spdiscplayer::DiscPlayer>::~sp);
  DAT_0005251c = 0;
  __aeabi_atexit(&DAT_0005251c,android::sp<spdiscplayer::IDiscPlayerCallback>::~sp,&DAT_00052508);
  return;
}
