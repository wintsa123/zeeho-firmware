// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x19 处的操作。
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
