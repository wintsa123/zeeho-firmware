// 功能：实现 FILE_ChangeAudioStream：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_ChangeAudioStream，操作全局量 LAB_00022f08，返回处理结果。
// 名称：FILE_ChangeAudioStream
// 地址：0x2d1da
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ChangeAudioStream(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_ChangeAudioStream(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00022f08)(param_1,param_2);
  return;
}
