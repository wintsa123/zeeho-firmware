// 功能：功能未能确认；可见对 device_add、attribute_container_add_attrs 的调用。
// 名称：attribute_container_add_class_device
// 地址：0xc0587c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_add_class_device(undefined4 param_1)

{
  int iVar1;

  iVar1 = device_add();
  if (iVar1 == 0) {
    attribute_container_add_attrs(param_1);
    return;
  }
  return;
}
