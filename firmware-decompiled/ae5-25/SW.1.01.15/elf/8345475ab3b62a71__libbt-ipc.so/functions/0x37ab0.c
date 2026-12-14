// 功能：发送绝对音量变化通知：按音量值正负选择 AT+VOLUP/VOLDOWN，HID 键盘模式时发送 AT+HIDCMD=00E9/00EA，固定返回 1。
// 名称：BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged
// 地址：0x37ab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged(undefined4 param_1,int param_2)

{
  int iVar1;

  bw_debug("[IF]\t","%s:bVolumeValue %d","BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged",param_2);
  if (param_2 != 0) {
    iVar1 = hid_kbd_get_state();
    if (iVar1 == 3) {
      send_at_cmd("%s=00E9","AT+HIDCMD");
      return 1;
    }
    send_at_cmd("%s","AT+VOLUP");
    return 1;
  }
  iVar1 = hid_kbd_get_state();
  if (iVar1 == 3) {
    send_at_cmd("%s=00EA","AT+HIDCMD");
    return 1;
  }
  send_at_cmd("%s","AT+VOLDOWN");
  return 1;
}
