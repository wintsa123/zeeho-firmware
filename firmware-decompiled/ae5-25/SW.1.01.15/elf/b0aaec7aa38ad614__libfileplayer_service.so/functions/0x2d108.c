// 功能：实现 GetState：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::GetState，操作全局量 LAB_00022ca8，返回处理结果。
// 名称：GetState
// 地址：0x2d108
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetState(unsigned int, unsigned int*) */

void __thiscall spfileplayer::FilePlayer::GetState(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022ca8)(param_1,param_2);
  return;
}
