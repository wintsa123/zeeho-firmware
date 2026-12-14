// 功能：实现 FILE_ProgramZap：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_ProgramZap，操作全局量 LAB_00022da8，返回处理结果。
// 名称：FILE_ProgramZap
// 地址：0x2d398
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ProgramZap(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::FILE_ProgramZap(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022da8)(param_1,param_2);
  return;
}
