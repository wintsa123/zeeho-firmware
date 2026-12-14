// 功能：实现 DVD_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_GetCurPlayBackBitRateKbps，操作全局量 LAB_00029248，返回处理结果。
// 名称：DVD_GetCurPlayBackBitRateKbps
// 地址：0x373da
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCurPlayBackBitRateKbps(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCurPlayBackBitRateKbps(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029248)(param_1);
  return;
}
