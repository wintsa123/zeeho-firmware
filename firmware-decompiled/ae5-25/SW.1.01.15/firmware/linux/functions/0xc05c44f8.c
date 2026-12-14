// 功能：resume 完成阶段回调：若设备仍有驱动，则重新绑定挂起期间被标记的接口。
// 名称：usb_resume_complete
// 地址：0xc05c44f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_resume_complete(int param_1)

{
  if (*(int *)(param_1 + -0x58) == 0) {
    return 0;
  }
  rebind_marked_interfaces(param_1 + -0x70);
  return 0;
}
