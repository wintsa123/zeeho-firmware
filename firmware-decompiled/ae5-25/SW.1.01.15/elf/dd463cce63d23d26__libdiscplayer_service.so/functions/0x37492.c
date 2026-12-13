// 功能：功能未能确认；可见函数指针操作。
// 名称：CDDA_Get_TrkTotalTime
// 地址：0x37492
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_TrkTotalTime(unsigned int, unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_Get_TrkTotalTime(DiscPlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00029a54)(param_1,param_2);
  return;
}
