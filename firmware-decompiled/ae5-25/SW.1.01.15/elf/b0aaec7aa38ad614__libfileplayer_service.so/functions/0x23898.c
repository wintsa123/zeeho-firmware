// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x23898
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1)

{
  DAT_000454ac = 0;
  __aeabi_atexit(&DAT_000454ac,android::sp<spfileplayer::FilePlayer>::~sp,&DAT_00045434,
                 android::sp<spfileplayer::FilePlayer>::~sp,param_1,
                 android::sp<spfileplayer::FilePlayer>::~sp);
  DAT_000454b0 = 0;
  __aeabi_atexit(&DAT_000454b0,android::sp<spfileplayer::IFilePlayerCallback>::~sp,&DAT_00045434);
  return;
}
