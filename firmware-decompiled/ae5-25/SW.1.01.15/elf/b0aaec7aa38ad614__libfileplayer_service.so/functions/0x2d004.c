// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FILE_GetLoadingProgress
// 地址：0x2d004
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetLoadingProgress(unsigned int, unsigned int*) */

undefined4 __thiscall
spfileplayer::FilePlayer::FILE_GetLoadingProgress(FilePlayer *this,uint param_1,uint *param_2)

{
  __android_log_print(5,"FilePlayerServer",&DAT_0002f679,"FILE_GetLoadingProgress",0x3b9,param_1,
                      param_2);
  return 0;
}
