// 功能：功能未能确认；可见函数指针操作。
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
