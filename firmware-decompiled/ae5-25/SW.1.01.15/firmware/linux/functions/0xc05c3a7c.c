// 功能：接口级异步自动挂起：递减使用计数后以 RPM_ASYNC 标志触发 __pm_runtime_idle。
// 名称：usb_autopm_put_interface_async
// 地址：0xc05c3a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autopm_put_interface_async(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xac) = 0xffff8ad0;
  __pm_runtime_idle((int *)(param_1 + 0x20),5);
  return;
}
