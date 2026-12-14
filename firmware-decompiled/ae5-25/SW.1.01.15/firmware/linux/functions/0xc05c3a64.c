// 功能：接口级自动挂起：递减使用计数后同步触发运行时 idle，并把设备自动挂起状态写回。
// 名称：usb_autopm_put_interface
// 地址：0xc05c3a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autopm_put_interface(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xac) = 0xffff8ad0;
  __pm_runtime_idle((int *)(param_1 + 0x20),4);
  return;
}
