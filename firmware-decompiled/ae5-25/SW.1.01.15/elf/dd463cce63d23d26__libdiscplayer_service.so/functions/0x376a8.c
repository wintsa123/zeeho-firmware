// 功能：实现 DVDVR_Get_PlaybackSpeed：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_PlaybackSpeed，操作全局量 LAB_00029028，返回处理结果。
// 名称：DVDVR_Get_PlaybackSpeed
// 地址：0x376a8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_PlaybackSpeed(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVDVR_Get_PlaybackSpeed(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029028)(param_1);
  return;
}
