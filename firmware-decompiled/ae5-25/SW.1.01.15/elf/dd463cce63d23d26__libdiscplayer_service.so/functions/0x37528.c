// 功能：将调用转交给 CDDA_IF_RipCancel，不传入参数。
// 名称：CDDA_RipCancel
// 地址：0x37528
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_RipCancel() */

void spdiscplayer::DiscPlayer::CDDA_RipCancel(void)

{
  CDDA_IF_RipCancel();
  return;
}
