// 功能：注册设备的标准入口：先初始化设备结构，再调用 device_add 完成添加。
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
