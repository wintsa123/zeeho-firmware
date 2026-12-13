// 功能：将调用转交给 DVDVR_IF_DiscEject，不传入参数。
// 名称：DVDVR_DiscEject
// 地址：0x3761c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_DiscEject() */

void spdiscplayer::DiscPlayer::DVDVR_DiscEject(void)

{
  DVDVR_IF_DiscEject();
  return;
}
