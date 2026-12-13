// 功能：功能未能确认；可见对 rebind_marked_interfaces 的调用。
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
