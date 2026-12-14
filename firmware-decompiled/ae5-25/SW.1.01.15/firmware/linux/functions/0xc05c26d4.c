// 功能：若指定端点在设备端点表中存在，则调用 usb_hcd_reset_endpoint 让 HCD 重置该端点状态；按 IN/OUT 方向选择端点数组。
// 名称：usb_reset_endpoint
// 地址：0xc05c26d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_reset_endpoint(int param_1,uint param_2)

{
  int iVar1;

  if ((int)(param_2 << 0x18) < 0) {
    iVar1 = (param_2 & 0xf) + 0x72;
  }
  else {
    iVar1 = (param_2 & 0xf) + 0x82;
  }
  if (*(int *)(param_1 + iVar1 * 4) == 0) {
    return;
  }
  usb_hcd_reset_endpoint();
  return;
}
