// 功能：功能未能确认；可见对 attribute_container_remove_attrs、device_del 的调用。
// 名称：attribute_container_class_device_del
// 地址：0xc0587e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_class_device_del(undefined4 param_1)

{
  attribute_container_remove_attrs();
  device_del(param_1);
  return;
}
