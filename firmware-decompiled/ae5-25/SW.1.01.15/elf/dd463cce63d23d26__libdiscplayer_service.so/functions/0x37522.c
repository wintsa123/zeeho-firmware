// 功能：功能未能确认；可见函数指针操作。
// 名称：CDDA_StartRipping
// 地址：0x37522
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_StartRipping(spdiscplayer::_CDDA_RIP_Info*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_StartRipping(DiscPlayer *this,_CDDA_RIP_Info *param_1)

{
  (*(code *)&LAB_00029320)(param_1);
  return;
}
