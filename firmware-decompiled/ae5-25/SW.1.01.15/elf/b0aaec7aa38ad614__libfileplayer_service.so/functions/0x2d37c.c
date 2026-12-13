// 功能：功能未能确认；可见函数指针操作。
// 名称：FILE_GetFileSize
// 地址：0x2d37c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetFileSize(unsigned int, unsigned long long*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetFileSize(FilePlayer *this,uint param_1,ulonglong *param_2)

{
  (*(code *)&LAB_0002362c)(param_1,param_2);
  return;
}
