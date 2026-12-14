// 功能：USB 设备 resume 回调：根 hub 调用 hcd_bus_resume，普通设备调用 usb_port_resume 恢复其端口。
// 名称：generic_resume
// 地址：0xc05ca538
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_resume(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    hcd_bus_resume();
    return;
  }
  usb_port_resume();
  return;
}
