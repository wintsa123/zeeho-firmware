// 功能：向 USB hub 发送远程唤醒通知：置位对应端口的变化位并唤醒 hub 线程。
// 名称：usb_wakeup_notification
// 地址：0xc05b9520
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_wakeup_notification(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c4) == 0)) || (*(int *)(param_1 + 0x26c) == 0)) {
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
  if (iVar1 == 0) {
    return;
  }
  _set_bit(param_2,iVar1 + 0x40);
  kick_khubd(iVar1);
  return;
}
