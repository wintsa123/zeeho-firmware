// 功能：实现 FILE_SetPlaybackMode：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetPlaybackMode，操作全局量 LAB_00023418，返回处理结果。
// 名称：FILE_SetPlaybackMode
// 地址：0x2d35c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetPlaybackMode(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetPlaybackMode(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00023418)(param_1,param_2);
  return;
}
