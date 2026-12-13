// 功能：将调用转交给 attribute_container_device_trigger。
// 名称：transport_configure_device
// 地址：0xc0587ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_configure_device(undefined4 param_1)

{
  attribute_container_device_trigger(param_1,0xc0587e71);
  return;
}
