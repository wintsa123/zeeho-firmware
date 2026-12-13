// 功能：功能未能确认；USB 设备的传输路径（usb_stor_bulk_transfer_sg），调用 usb_stor_bulk_transfer_buf、usb_stor_bulk_transfer_sglist_part_0。
// 名称：usb_stor_bulk_transfer_sg
// 地址：0xc05cd180
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_bulk_transfer_sg
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
               int *param_6)

{
  int aiStack_1c [2];

  if (param_5 == 0) {
    usb_stor_bulk_transfer_buf();
  }
  else if (-1 < *(int *)(param_1 + 0x1c) << 0x1d) {
    usb_stor_bulk_transfer_sglist_part_0(param_1,param_2,param_3,param_5,param_4,aiStack_1c);
  }
  if (param_6 != (int *)0x0) {
    *param_6 = param_4 - aiStack_1c[0];
  }
  return;
}
