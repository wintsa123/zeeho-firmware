// 功能：实现 CDDA_Get_PlaybackStatus：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_PlaybackStatus，操作全局量 LAB_00029118，返回处理结果。
// 名称：CDDA_Get_PlaybackStatus
// 地址：0x374b8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_PlaybackStatus(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_PlaybackStatus(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029118)(param_1);
  return;
}
