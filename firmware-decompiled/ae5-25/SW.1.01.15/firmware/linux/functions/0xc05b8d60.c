// 功能：USB 设备探测完成回调：对标记为重新绑定的接口重新执行绑定。
// 名称：usb_dev_complete
// 地址：0xc05b8d60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_dev_complete(int param_1)

{
  if (*(int *)(param_1 + -0x58) == 0) {
    return 0;
  }
  rebind_marked_interfaces(param_1 + -0x70);
  return 0;
}
