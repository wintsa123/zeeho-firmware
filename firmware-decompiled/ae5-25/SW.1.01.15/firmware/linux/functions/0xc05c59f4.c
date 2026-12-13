// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：usb_release_bos_descriptor
// 地址：0xc05c59f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_release_bos_descriptor(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x1bc) == (undefined4 *)0x0) {
    return;
  }
  kfree(**(undefined4 **)(param_1 + 0x1bc));
  kfree(*(undefined4 *)(param_1 + 0x1bc));
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  return;
}
