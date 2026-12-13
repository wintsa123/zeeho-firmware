// 功能：将调用转交给 CDDA_IF_IsChkBxListEmpty，不传入参数。
// 名称：CDDA_IsChkBxListEmpty
// 地址：0x37512
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_IsChkBxListEmpty() */

void spdiscplayer::DiscPlayer::CDDA_IsChkBxListEmpty(void)

{
  CDDA_IF_IsChkBxListEmpty();
  return;
}
