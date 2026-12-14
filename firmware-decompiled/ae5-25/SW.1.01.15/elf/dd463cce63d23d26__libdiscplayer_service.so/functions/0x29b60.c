// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_00052518、DAT_00052508。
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
