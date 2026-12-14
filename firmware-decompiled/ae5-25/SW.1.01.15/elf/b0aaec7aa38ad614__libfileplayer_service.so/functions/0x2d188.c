// 功能：实现 FILE_GetFileTotalTime：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetFileTotalTime，操作全局量 LAB_00022f18，返回处理结果。
// 名称：FILE_GetFileTotalTime
// 地址：0x2d188
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetFileTotalTime(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetFileTotalTime(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022f18)(param_1,param_2);
  return;
}
