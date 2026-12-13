// 功能：功能未能确认；可见函数指针操作。
// 名称：SetMpgAudioOnly
// 地址：0x2d0d0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetMpgAudioOnly(unsigned int, unsigned char) */

void __thiscall
spfileplayer::FilePlayer::SetMpgAudioOnly(FilePlayer *this,uint param_1,uchar param_2)

{
  (*(code *)&LAB_00022df0)(param_1,param_2);
  return;
}
