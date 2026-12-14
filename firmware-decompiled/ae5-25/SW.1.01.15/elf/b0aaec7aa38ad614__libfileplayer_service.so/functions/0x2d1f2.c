// 功能：实现 FILE_GetRepeatABState：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetRepeatABState，操作全局量 LAB_00022e68，返回处理结果。
// 名称：FILE_GetRepeatABState
// 地址：0x2d1f2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetRepeatABState(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetRepeatABState(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022e68)(param_1,param_2);
  return;
}
