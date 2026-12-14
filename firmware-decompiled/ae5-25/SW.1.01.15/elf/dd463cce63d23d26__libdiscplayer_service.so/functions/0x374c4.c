// 功能：实现 CDDA_Get_PlaybackMode：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_PlaybackMode，操作全局量 LAB_00029638，返回处理结果。
// 名称：CDDA_Get_PlaybackMode
// 地址：0x374c4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_PlaybackMode(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_PlaybackMode(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029638)(param_1);
  return;
}
