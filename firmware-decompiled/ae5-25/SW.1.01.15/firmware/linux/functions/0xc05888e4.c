// 功能：将调用转交给 fwnode_property_read_u64_array。
// 名称：device_property_read_u64_array
// 地址：0xc05888e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_property_read_u64_array(int param_1)

{
  fwnode_property_read_u64_array(*(undefined4 *)(param_1 + 0xfc));
  return;
}
