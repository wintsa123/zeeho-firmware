// 功能：实现 DVDVR_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackBitRateKbps，操作全局量 LAB_0002997c，返回处理结果。
// 名称：DVDVR_GetCurPlayBackBitRateKbps
// 地址：0x376e2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackBitRateKbps(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackBitRateKbps(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002997c)(param_1);
  return;
}
