// 功能：实现 CDDA_Get_LastTrklNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_LastTrklNum，操作全局量 LAB_0002973c，返回处理结果。
// 名称：CDDA_Get_LastTrklNum
// 地址：0x37480
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_LastTrklNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_LastTrklNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002973c)(param_1);
  return;
}
