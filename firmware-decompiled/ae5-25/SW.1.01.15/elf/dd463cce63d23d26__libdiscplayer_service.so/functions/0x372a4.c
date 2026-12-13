// 功能：功能未能确认；可见对 DI_IF_Servo_GetVersion 的调用。
// 名称：DI_Servo_GetVersion
// 地址：0x372a4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Servo_GetVersion(char*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::DI_Servo_GetVersion(DiscPlayer *this,char *param_1)

{
  DI_IF_Servo_GetVersion(param_1);
  return 0;
}
