// 功能：使能 USB 端点：已使能直接返回 0，校验端点描述符 wMaxPacketSize 非零后调用端点驱动 enable 回调并置使能标志。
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
