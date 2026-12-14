// 功能：实现 VCD_Get_CurrentTrklNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_CurrentTrklNum，操作全局量 LAB_00029528，返回处理结果。
// 名称：VCD_Get_CurrentTrklNum
// 地址：0x37564
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_CurrentTrklNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_CurrentTrklNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029528)(param_1);
  return;
}
