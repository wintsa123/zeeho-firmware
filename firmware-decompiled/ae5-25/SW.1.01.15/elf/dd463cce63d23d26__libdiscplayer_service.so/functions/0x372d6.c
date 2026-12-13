// 功能：将调用转交给 DVD_IF_DiscInsert，不传入参数。
// 名称：DVD_DiscInsert
// 地址：0x372d6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_DiscInsert() */

void spdiscplayer::DiscPlayer::DVD_DiscInsert(void)

{
  DVD_IF_DiscInsert();
  return;
}
