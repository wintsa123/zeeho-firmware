// 功能：断开 A2DP 音频链路：关闭 FIFO 通道、回调 HAL 停止音频并重置解码帧计数。
// 名称：a2dp_sink_audio_disconnect
// 地址：0x4671c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_audio_disconnect(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_00126574 == '\0') {
    return;
  }
  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x10))(7);
  bw_debug(0,"a2dp_sink_audio_disconnect:%d",uVar2);
  if (theHAL._12_4_ != 0) {
    (**(code **)(theHAL._12_4_ + 0xc))(0);
  }
  a2dp_decoder_frames_reset();
  DAT_00126574 = 0;
  return;
}
