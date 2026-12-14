// 功能：实现 VCD_Get_OgtCurrentNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_OgtCurrentNum，操作全局量 LAB_000290fc，返回处理结果。
// 名称：VCD_Get_OgtCurrentNum
// 地址：0x375f2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_OgtCurrentNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_OgtCurrentNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000290fc)(param_1);
  return;
}
