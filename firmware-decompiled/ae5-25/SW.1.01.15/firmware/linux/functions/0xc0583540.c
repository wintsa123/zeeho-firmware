// 功能：注销设备：调用 device_del 从总线/sysfs 移除，再减少 kobject 引用计数。
// 名称：device_unregister
// 地址：0xc0583540
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_unregister(int param_1)

{
  device_del();
  if (param_1 == 0) {
    return;
  }
  kobject_put(param_1 + 8);
  return;
}
