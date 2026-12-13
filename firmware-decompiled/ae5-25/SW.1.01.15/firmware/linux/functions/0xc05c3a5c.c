// 功能：将调用转交给 pm_runtime_forbid。
// 名称：usb_disable_autosuspend
// 地址：0xc05c3a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disable_autosuspend(int param_1)

{
  pm_runtime_forbid(param_1 + 0x70);
  return;
}
