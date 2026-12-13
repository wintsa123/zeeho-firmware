// 功能：功能未能确认；可见对 device_del、kobject_put 的调用。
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
