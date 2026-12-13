// 功能：功能未能确认；可见函数指针操作。
// 名称：CDDA_Set_PlaybackMode
// 地址：0x374be
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Set_PlaybackMode(unsigned int) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Set_PlaybackMode(DiscPlayer *this,uint param_1)

{
  (*(code *)&LAB_000297f8)(param_1);
  return;
}
