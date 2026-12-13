// 功能：将调用转交给 usb_remote_wakeup。
// 名称：hcd_resume_work
// 地址：0xc05bf624
// 组件：Linux
// 反编译器：Ghidra 12.2

void hcd_resume_work(int param_1)

{
  usb_remote_wakeup(*(undefined4 *)(param_1 + -0x58));
  return;
}
