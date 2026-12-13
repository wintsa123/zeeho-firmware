// 功能：功能未能确认；USB 设备的传输路径（usb_stor_bulk_transfer_buf），调用 usb_stor_msg_common、interpret_urb_result。
// 名称：usb_stor_bulk_transfer_buf
// 地址：0xc05cce14
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_bulk_transfer_buf
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x7c);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x30) = param_2;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  *(undefined4 *)(iVar2 + 0x40) = param_3;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0xc05ccb4d;
  *(undefined4 *)(iVar2 + 0x54) = param_4;
  uVar1 = usb_stor_msg_common();
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x58);
  }
  interpret_urb_result(param_1,param_2,param_4,uVar1);
  return;
}
