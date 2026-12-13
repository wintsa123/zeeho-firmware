// 功能：将调用转交给 DVDVR_IF_Finalize，不传入参数。
// 名称：DVDVR_Finalize
// 地址：0x37614
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Finalize() */

void spdiscplayer::DiscPlayer::DVDVR_Finalize(void)

{
  DVDVR_IF_Finalize();
  return;
}
