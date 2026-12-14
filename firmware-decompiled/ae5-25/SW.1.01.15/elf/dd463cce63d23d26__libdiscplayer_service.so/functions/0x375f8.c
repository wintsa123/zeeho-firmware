// 功能：实现 VCD_Get_OgtTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_OgtTotalNum，操作全局量 LAB_00029238，返回处理结果。
// 名称：VCD_Get_OgtTotalNum
// 地址：0x375f8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_OgtTotalNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_OgtTotalNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029238)(param_1);
  return;
}
