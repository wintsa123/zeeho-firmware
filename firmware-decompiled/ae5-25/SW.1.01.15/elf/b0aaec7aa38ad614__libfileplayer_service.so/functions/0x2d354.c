// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_GetAudioChangeRet
// 地址：0x2d354
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetAudioChangeRet(unsigned int, int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetAudioChangeRet(FilePlayer *this,uint param_1,int *param_2)

{
  (*(code *)&LAB_00022cb8)(param_1,param_2);
  return;
}
