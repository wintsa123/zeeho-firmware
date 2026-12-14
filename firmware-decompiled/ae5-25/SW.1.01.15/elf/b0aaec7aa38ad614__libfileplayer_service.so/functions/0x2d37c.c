// 功能：实现 FILE_GetFileSize：检查条件或比较数据并返回判断结果；调用 spfileplayer::FilePlayer::FILE_GetFileSize，操作全局量 LAB_0002362c，返回处理结果。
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
