// 功能：功能未能确认；可见对 hfp_sink_terminate_ringtone、bw_debug 的调用。
// 名称：hfp_sink_audio_start
// 地址：0x493b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 hfp_sink_audio_start(void)

{
  int iVar1;
  short sVar2;
  undefined1 uVar3;

  if (((DAT_00126e76 == 0) || (DAT_001270e1 != '\0')) ||
     (hfp_sink_terminate_ringtone(), theHAL._12_4_ == 0)) {
    uVar3 = 0;
  }
  else {
    sVar2 = DAT_001270e4;
    if (DAT_001270e4 == 0) {
      if (DAT_001270dd == '\0') {
        sVar2 = 8000;
      }
      else {
        sVar2 = 16000;
      }
    }
    iVar1 = (**(code **)(theHAL._12_4_ + 4))(1,sVar2,1,0);
    bw_debug(0,"hfp_sink_audio_open %d",iVar1);
    uVar3 = 0;
    if (iVar1 == 0) {
      iVar1 = (**(code **)(theHAL._12_4_ + 0xc))(1);
      if (iVar1 == 0) {
        uVar3 = 1;
        bw_debug(0,"hfp_sink_audio_start success");
        MessageSendLater(0x23,0,500);
      }
      else {
        hfp_sink_audio_stop();
      }
    }
    else if (iVar1 == -2) {
      uVar3 = 1;
      bw_debug(0,"hfp_sink_audio_start busy");
      MessageSendLater(0x21,0,200);
    }
    else {
      bw_debug(0,"hfp_sink_audio_start failed");
    }
  }
  return uVar3;
}
