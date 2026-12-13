// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_OpenFileStream
// 地址：0x2d1b8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenFileStream(unsigned int,
   spfileplayer::_PE_SourceInputRoutines_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenFileStream
          (FilePlayer *this,uint param_1,_PE_SourceInputRoutines_t *param_2)

{
  (*(code *)&LAB_000236ec)(param_1,param_2);
  return;
}
