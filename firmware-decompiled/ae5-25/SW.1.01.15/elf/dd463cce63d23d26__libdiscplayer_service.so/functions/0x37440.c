// 功能：将调用转交给 DVD_IF_IsDiscEjectActive，不传入参数。
// 名称：DVD_IsDiscEjectActive
// 地址：0x37440
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_IsDiscEjectActive() */

void spdiscplayer::DiscPlayer::DVD_IsDiscEjectActive(void)

{
  DVD_IF_IsDiscEjectActive();
  return;
}
