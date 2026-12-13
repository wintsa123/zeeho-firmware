// 功能：功能未能确认；可见对 DVD_GetVersion 的调用。
// 名称：DVD_Get_Version
// 地址：0x373ac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_Version(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::DVD_Get_Version(DiscPlayer *this,uint *param_1)

{
  DVD_GetVersion(param_1);
  return 0;
}
