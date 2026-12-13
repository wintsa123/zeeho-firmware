// 功能：功能未能确认；可见函数指针操作。
// 名称：Set_Playback_Mode
// 地址：0x2d3d4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Set_Playback_Mode(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::Set_Playback_Mode(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00022b60)(param_1,param_2);
  return;
}
