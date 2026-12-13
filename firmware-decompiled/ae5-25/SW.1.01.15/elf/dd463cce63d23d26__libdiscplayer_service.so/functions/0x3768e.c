// 功能：功能未能确认；可见函数指针操作。
// 名称：DVDVR_Get_CurrentAudioStreamNum
// 地址：0x3768e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentAudioStreamNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentAudioStreamNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028bf0)(param_1);
  return;
}
