// 功能：将调用转交给 VCD_IF_IsDiscEjectActive，不传入参数。
// 名称：VCD_IsDiscEjectActive
// 地址：0x37610
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_IsDiscEjectActive() */

void spdiscplayer::DiscPlayer::VCD_IsDiscEjectActive(void)

{
  VCD_IF_IsDiscEjectActive();
  return;
}
