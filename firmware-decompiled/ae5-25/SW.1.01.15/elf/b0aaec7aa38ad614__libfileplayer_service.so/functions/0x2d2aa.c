// 功能：实现 FILE_SetSubPreference：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetSubPreference，操作全局量 LAB_00022f70，返回处理结果。
// 名称：FILE_SetSubPreference
// 地址：0x2d2aa
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubPreference(unsigned int, int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubPreference(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022f70)(param_1,param_2);
  return;
}
