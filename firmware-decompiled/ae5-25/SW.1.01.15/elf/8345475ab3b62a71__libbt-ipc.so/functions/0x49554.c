// 功能：检查 HFP 音频路由状态：已连接且无 SCO 句柄时上报 AT_INDICATE_HFP_AUDIO。
// 名称：hfp_sink_check_audio_route
// 地址：0x49554
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_check_audio_route(void)

{
  if ((DAT_00126e68 < 4) || (DAT_00126e76 != 0)) {
    return;
  }
  AT_INDICATE_HFP_AUDIO(&DAT_00126e70,0);
  return;
}
