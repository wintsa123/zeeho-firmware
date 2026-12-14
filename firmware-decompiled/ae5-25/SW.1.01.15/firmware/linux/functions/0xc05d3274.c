// 功能：禁用 USB 端点：已禁用直接返回 0，否则调用端点驱动 disable 回调，成功后清使能标志。
// 名称：usb_ep_disable
// 地址：0xc05d3274
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_ep_disable(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x19) == '\0') {
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  return iVar1;
}
