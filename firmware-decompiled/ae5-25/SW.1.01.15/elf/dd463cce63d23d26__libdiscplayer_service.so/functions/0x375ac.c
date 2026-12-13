// 功能：功能未能确认；可见对 VCD_GetSerial 的调用。
// 名称：VCD_Get_Serial
// 地址：0x375ac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_Serial(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::VCD_Get_Serial(DiscPlayer *this,uint *param_1)

{
  VCD_GetSerial(param_1);
  return 0;
}
