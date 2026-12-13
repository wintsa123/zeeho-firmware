// 功能：功能未能确认；可见对 MessageCancel、bw_debug 的调用。
// 名称：hfp_sink_audio_stop
// 地址：0x49340
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hfp_sink_audio_stop(void)

{
  int iVar1;

  MessageCancel(0x21);
  MessageCancel(0x23);
  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(1), iVar1 != 0)) {
    return 0;
  }
  bw_debug(0,"hfp_sink_audio_stop");
  return 1;
}
