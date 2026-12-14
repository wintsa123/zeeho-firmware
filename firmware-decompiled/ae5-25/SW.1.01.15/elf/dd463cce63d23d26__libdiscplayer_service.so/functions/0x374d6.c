// 功能：实现 CDDA_Get_Serial：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_Serial、CDDA_GetSerial，返回处理结果。
// 名称：CDDA_Get_Serial
// 地址：0x374d6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_Serial(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::CDDA_Get_Serial(DiscPlayer *this,uint *param_1)

{
  CDDA_GetSerial(param_1);
  return 0;
}
