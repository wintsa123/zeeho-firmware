// 功能：功能未能确认；可见对 a2dp_sink_audio_stop、bw_debug 的调用。
// 名称：a2dp_sink_audio_suspend
// 地址：0x45e80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_audio_suspend(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  a2dp_sink_audio_stop();
  if (DAT_00126500 == 5) {
    bw_debug(0,"a2dp_sink_audio_suspend",extraout_r2,in_r3);
    return;
  }
  return;
}
