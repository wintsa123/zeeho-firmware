// 功能：实现 Set_Playback_Mode：设置、写入或发送数据；调用 spfileplayer::FilePlayer::Set_Playback_Mode，操作全局量 LAB_00022b60，返回处理结果。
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
