// 功能：收到 MCU 到主机的通知后恢复主音轨默认音量，重置骑行彩蛋里程，再请求播放节日音频 1.mp3。
// 名称：recvMcuTOSocNoticeHandle
// 地址：0x5c374
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::recvMcuTOSocNoticeHandle() */

void MCUCOMModule::recvMcuTOSocNoticeHandle(void)

{
  MCUCOMModule *in_r0;
  QString aQStack_14 [8];

  set_main_audio_track_volume_default();
  resetRideEggOdoInfoHandle(in_r0);
  QString::fromUtf8(aQStack_14,"/usr/local/share/festival_egg/1.mp3",-1);
  playfestivalegglocalsoundeffectfile();
  QString::~QString(aQStack_14);
  return;
}
