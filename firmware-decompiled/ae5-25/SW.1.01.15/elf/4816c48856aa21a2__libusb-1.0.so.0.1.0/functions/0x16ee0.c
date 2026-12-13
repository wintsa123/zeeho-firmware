// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0x98 处的操作。
// 名称：libusb_set_pollfd_notifiers
// 地址：0x16ee0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_set_pollfd_notifiers
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_000301f8;
  if (param_1 == 0) {
    *(undefined4 *)(DAT_000301f8 + 0x94) = param_2;
    *(undefined4 *)(iVar1 + 0x98) = param_3;
    *(undefined4 *)(iVar1 + 0x9c) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x98) = param_3;
  *(undefined4 *)(param_1 + 0x9c) = param_4;
  return;
}
