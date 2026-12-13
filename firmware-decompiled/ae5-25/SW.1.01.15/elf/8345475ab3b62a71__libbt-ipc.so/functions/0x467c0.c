// 功能：功能未能确认；可见对 MessageCancel、get_fifo_instance 的调用。
// 名称：a2dp_sink_audio_connect
// 地址：0x467c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void a2dp_sink_audio_connect(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  MessageCancel(0x32);
  if (DAT_00126574 != '\0') {
    return;
  }
  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x10))(7);
  uVar3 = a2dp_decoder_frames_count();
  bw_debug(0,"a2dp_sink_audio_connect:%d,%d",uVar2,uVar3);
  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 0xc))(1), iVar1 == 0)) {
    DAT_00126577 = 0;
    _DAT_00126578 = 0;
    DAT_00126574 = 1;
    return;
  }
  a2dp_sink_audio_disconnect();
  return;
}
