// 功能：功能未能确认；可见对 bw_debug、hid_kbd_get_state 的调用。
// 名称：BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand
// 地址：0x376d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  bw_debug("[IF]\t","%s: key-code: %d, key-state: %d","BTAudioMgr_PassThrough",param_2,param_3);
  switch(param_2) {
  case 0x44:
    if (param_3 != 0) {
      return 0;
    }
    iVar2 = hid_kbd_get_state();
    if (iVar2 == 3) {
      iVar2 = send_at_cmd("%s=00CD","AT+HIDCMD");
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      uVar1 = send_at_cmd("%s","AT+PLAY");
      uVar1 = uVar1 >> 0x1f;
    }
    break;
  case 0x45:
    if (param_3 != 0) {
      return 0;
    }
    iVar2 = hid_kbd_get_state();
    if (iVar2 == 3) {
      iVar2 = send_at_cmd("%s=00CD","AT+HIDCMD");
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      uVar1 = send_at_cmd("%s","AT+STOP");
      uVar1 = uVar1 >> 0x1f;
    }
    break;
  case 0x46:
    if (param_3 != 0) {
      return 0;
    }
    iVar2 = hid_kbd_get_state();
    if (iVar2 == 3) {
      iVar2 = send_at_cmd("%s=00CD","AT+HIDCMD");
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      uVar1 = send_at_cmd("%s","AT+PAUSE");
      uVar1 = uVar1 >> 0x1f;
    }
    break;
  default:
    uVar1 = 2;
    break;
  case 0x4b:
    if (param_3 != 0) {
      return 0;
    }
    iVar2 = hid_kbd_get_state();
    if (iVar2 == 3) {
      iVar2 = send_at_cmd("%s=00B5","AT+HIDCMD");
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      uVar1 = send_at_cmd("%s","AT+FORWARD");
      uVar1 = uVar1 >> 0x1f;
    }
    break;
  case 0x4c:
    if (param_3 != 0) {
      return 0;
    }
    iVar2 = hid_kbd_get_state();
    if (iVar2 == 3) {
      iVar2 = send_at_cmd("%s=00B6","AT+HIDCMD");
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      uVar1 = send_at_cmd("%s","AT+BACKWARD");
      uVar1 = uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
