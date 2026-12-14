// 功能：实现 SetMpgAudioOnly：设置、写入或发送数据；调用 spfileplayer::FilePlayer::SetMpgAudioOnly，操作全局量 LAB_00022df0，返回处理结果。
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
