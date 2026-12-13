// 功能：功能未能确认；可见对 CDDA_GetVersion 的调用。
// 名称：CDDA_Get_Version
// 地址：0x374ca
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_Version(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::CDDA_Get_Version(DiscPlayer *this,uint *param_1)

{
  CDDA_GetVersion(param_1);
  return 0;
}
