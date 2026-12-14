// 功能：实现 GetCurTimeInfo：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::GetCurTimeInfo，操作全局量 LAB_000237ac，返回处理结果。
// 名称：GetCurTimeInfo
// 地址：0x2d168
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetCurTimeInfo(unsigned int, spfileplayer::PE_TimeStamp*) */

void __thiscall
spfileplayer::FilePlayer::GetCurTimeInfo(FilePlayer *this,uint param_1,PE_TimeStamp *param_2)

{
  (*(code *)&LAB_000237ac)(param_1,param_2);
  return;
}
