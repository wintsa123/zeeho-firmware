// 功能：递减 USB 接口引用计数并触发释放。
// 名称：usb_put_intf
// 地址：0xc05b8cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_intf(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x20);
  return;
}
