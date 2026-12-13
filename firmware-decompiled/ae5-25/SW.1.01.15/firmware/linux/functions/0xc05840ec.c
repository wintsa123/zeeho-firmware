// 功能：功能未能确认；可见对 device_initialize、device_add 的调用。
// 名称：device_register
// 地址：0xc05840ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_register(undefined4 param_1)

{
  device_initialize();
  device_add(param_1);
  return;
}
