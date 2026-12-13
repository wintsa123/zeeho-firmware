// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_SetTSPLPlaybackInfo
// 地址：0x2d2c2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetTSPLPlaybackInfo(unsigned int, unsigned char*, int, int,
   unsigned char*) */

void spfileplayer::FilePlayer::FILE_SetTSPLPlaybackInfo
               (uint param_1,uchar *param_2,int param_3,int param_4,uchar *param_5)

{
  (*(code *)&LAB_000230f8)(param_2,param_3,param_4,param_5);
  return;
}
