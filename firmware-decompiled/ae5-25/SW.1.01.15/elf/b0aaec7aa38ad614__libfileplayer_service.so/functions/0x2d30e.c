// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_GetTSID
// 地址：0x2d30e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetTSID(unsigned int, unsigned short*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetTSID(FilePlayer *this,uint param_1,ushort *param_2)

{
  (*(code *)&LAB_000237c8)(param_1,param_2);
  return;
}
