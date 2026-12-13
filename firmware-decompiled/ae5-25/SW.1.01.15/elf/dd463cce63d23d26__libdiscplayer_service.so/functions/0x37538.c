// 功能：功能未能确认；可见函数指针操作。
// 名称：CDDA_Rip_GetRipSpeed
// 地址：0x37538
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Rip_GetRipSpeed(spdiscplayer::CD_RIP_SPEED_e*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_Rip_GetRipSpeed(DiscPlayer *this,CD_RIP_SPEED_e *param_1)

{
  (*(code *)&LAB_000291b4)(param_1);
  return;
}
