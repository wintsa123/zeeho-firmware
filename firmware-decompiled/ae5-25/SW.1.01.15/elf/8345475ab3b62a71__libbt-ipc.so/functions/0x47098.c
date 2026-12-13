// 功能：功能未能确认；可见对 a2dp_sink_get_state、MessageSendLater 的调用。
// 名称：btAPI_A2DP_Mute_Speaker
// 地址：0x47098
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_A2DP_Mute_Speaker(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (1 < param_1) {
    param_1 = 1 - DAT_00126575 & 0xff;
  }
  uVar2 = (uint)DAT_00126575;
  if (param_1 != DAT_00126575) {
    DAT_00126575 = (byte)param_1;
    if (param_1 == 0) {
      iVar1 = a2dp_sink_get_state();
      if (iVar1 == 5) {
        MessageSendLater(0x32,0,500);
      }
      uVar2 = (uint)DAT_00126575;
    }
    else {
      uVar2 = param_1;
      if (DAT_00126574 != '\0') {
        MessageSendLater(0x33,0,0,DAT_00126574,param_4);
        uVar2 = (uint)DAT_00126575;
      }
    }
  }
  AT_INDICATE(0x1f,&DAT_0009347c,uVar2);
  return 0x50;
}
