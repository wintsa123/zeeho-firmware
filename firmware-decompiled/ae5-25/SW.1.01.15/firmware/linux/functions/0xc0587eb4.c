// 功能：将调用转交给 attribute_container_add_device。
// 名称：transport_setup_device
// 地址：0xc0587eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_setup_device(undefined4 param_1)

{
  attribute_container_add_device(param_1,0xc0587e61);
  return;
}
