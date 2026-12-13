// 功能：功能未能确认；可见对 MessageCancel、MessageSendLater 的调用。
// 名称：btAPI_PBAPC_Pause
// 地址：0x4f28c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Pause(uint param_1)

{
  undefined4 uVar1;

  MessageCancel(0x47);
  MessageCancel(0x48);
  MessageCancel(0x46);
  if ((DAT_001393ec == param_1) || (DAT_001393d8 != 4)) {
    uVar1 = 0x53;
  }
  else {
    uVar1 = 0x50;
    DAT_001393ec = (byte)param_1;
    if (param_1 == 0) {
      MessageSendLater(0x42,0,100);
      return 0x50;
    }
  }
  return uVar1;
}
