// 功能：将调用转交给 DI_IF_Initialize，不传入参数。
// 名称：DI_Initialize
// 地址：0x37274
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Initialize() */

void spdiscplayer::DiscPlayer::DI_Initialize(void)

{
  DI_IF_Initialize();
  return;
}
