// 功能：功能未能确认；可见对 VCD_GetVersion 的调用。
// 名称：VCD_Get_Version
// 地址：0x375a0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_Version(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::VCD_Get_Version(DiscPlayer *this,uint *param_1)

{
  VCD_GetVersion(param_1);
  return 0;
}
