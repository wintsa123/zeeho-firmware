// 功能：将调用转交给 fwnode_property_read_u32_array。
// 名称：device_property_read_u32_array
// 地址：0xc0588830
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_property_read_u32_array(int param_1)

{
  fwnode_property_read_u32_array(*(undefined4 *)(param_1 + 0xfc));
  return;
}
