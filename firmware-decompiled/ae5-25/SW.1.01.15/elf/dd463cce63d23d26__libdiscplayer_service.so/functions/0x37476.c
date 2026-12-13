// 功能：将调用转交给 CDDA_IF_CDG_Drv_Init，不传入参数。
// 名称：CDDA_CDG_Drv_Init
// 地址：0x37476
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_CDG_Drv_Init() */

void spdiscplayer::DiscPlayer::CDDA_CDG_Drv_Init(void)

{
  CDDA_IF_CDG_Drv_Init();
  return;
}
