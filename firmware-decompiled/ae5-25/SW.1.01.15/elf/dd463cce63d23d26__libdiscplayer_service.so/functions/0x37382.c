// 功能：实现 DVD_Get_PlaybackSpeed：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_PlaybackSpeed，操作全局量 LAB_000295e0，返回处理结果。
// 名称：DVD_Get_PlaybackSpeed
// 地址：0x37382
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_PlaybackSpeed(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Get_PlaybackSpeed(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000295e0)(param_1);
  return;
}
