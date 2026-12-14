// 功能：实现 FILE_ChangeSupicStream：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_ChangeSupicStream，操作全局量 LAB_000233fc，返回处理结果。
// 名称：FILE_ChangeSupicStream
// 地址：0x2d1e2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ChangeSupicStream(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_ChangeSupicStream(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_000233fc)(param_1,param_2);
  return;
}
