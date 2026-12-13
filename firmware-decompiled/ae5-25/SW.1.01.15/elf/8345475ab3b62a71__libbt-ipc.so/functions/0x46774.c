// 功能：功能未能确认；可见对 MessageCancel、a2dp_sink_audio_disconnect 的调用。
// 名称：a2dp_sink_audio_stop
// 地址：0x46774
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_audio_stop(void)

{
  int iVar1;

  MessageCancel(0x32);
  a2dp_sink_audio_disconnect();
  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(3), iVar1 != 0)) {
    return;
  }
  bw_debug(0,"a2dp_sink_audio_stop");
  return;
}
