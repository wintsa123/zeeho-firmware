// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_GetStrmBufUsage
// 地址：0x2d384
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetStrmBufUsage(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetStrmBufUsage(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_000234c4)(param_1,param_2);
  return;
}
