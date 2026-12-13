// 功能：功能未能确认；可见对 a2dp_sink_get_state、bw_debug 的调用。
// 名称：a2dp_sink_audio_start
// 地址：0x46614
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_audio_start(void)

{
  int iVar1;
  ushort uVar2;
  undefined4 in_r3;

  iVar1 = a2dp_sink_get_state();
  if (((iVar1 == 5) && (DAT_00126575 == '\0')) && (theHAL._12_4_ != 0)) {
    if (DAT_00126560 == '\0') {
      uVar2 = DAT_00126568 & 0xfffb;
    }
    else {
      uVar2 = DAT_00126568;
      if (DAT_00126560 == '\x02') {
        uVar2 = DAT_00126568 & 0xfffe;
      }
    }
    iVar1 = (**(code **)(theHAL._12_4_ + 4))(3,DAT_00126564,DAT_00126561,uVar2);
    if (iVar1 != 0) {
      if (iVar1 == -2) {
        bw_debug(0,"a2dp_sink_audio_start busy");
        MessageSendLater(0x32,0,2000,in_r3);
        return;
      }
      bw_debug(0,"a2dp_sink_audio_start failed");
      return;
    }
    bw_debug(0,"a2dp_sink_audio_start success,fast:%d",DAT_0012656a);
    DAT_0012656c = 0;
  }
  return;
}
