// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x19 处的操作。
// 名称：usb_ep_enable
// 地址：0xc05d324c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_ep_enable(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x19) != '\0') {
    return 0;
  }
  if (*(short *)(*(int *)(param_1 + 0x24) + 4) == 0) {
    return -0x16;
  }
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 8))();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return iVar1;
}
