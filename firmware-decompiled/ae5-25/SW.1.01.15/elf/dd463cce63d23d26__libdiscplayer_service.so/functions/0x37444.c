// 功能：将调用转交给 DVD_IF_ResolutionNeedRsume，不传入参数。
// 名称：DVD_ResolutionNeedRsume
// 地址：0x37444
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_ResolutionNeedRsume() */

void spdiscplayer::DiscPlayer::DVD_ResolutionNeedRsume(void)

{
  DVD_IF_ResolutionNeedRsume();
  return;
}
