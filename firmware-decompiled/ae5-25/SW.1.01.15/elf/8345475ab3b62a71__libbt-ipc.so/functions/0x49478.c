// 功能：恢复 HFP 音频：校验 SCO 句柄与静音标志，调用 HAL 恢复接口，返回-10时重启音频否则安排0x23消息。
// 名称：hfp_sink_audio_resume
// 地址：0x49478
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_audio_resume(void)

{
  int iVar1;

  if ((DAT_00126e76 == 0) || (DAT_001270e1 != '\0')) {
    bw_debug(0,"%s,handle:%d,muted:%d");
    return;
  }
  if (theHAL._12_4_ == 0) {
    return;
  }
  iVar1 = (**(code **)(theHAL._12_4_ + 0x14))(1);
  if (iVar1 == -10) {
    hfp_sink_audio_stop();
    hfp_sink_audio_start();
    return;
  }
  if (iVar1 == 0) {
    MessageSendLater(0x23,0,500);
    return;
  }
  return;
}
