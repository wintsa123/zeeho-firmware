// 功能：实现 FILE_GetTrickPlayFlag：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetTrickPlayFlag，操作全局量 LAB_00022e58，返回处理结果。
// 名称：FILE_GetTrickPlayFlag
// 地址：0x2d178
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetTrickPlayFlag(unsigned int, unsigned char*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetTrickPlayFlag(FilePlayer *this,uint param_1,uchar *param_2)

{
  (*(code *)&LAB_00022e58)(param_1,param_2);
  return;
}
