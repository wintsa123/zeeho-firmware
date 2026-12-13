// 功能：读取 cfcp_device_common。
// 名称：get_cfcp_device_common
// 地址：0x105ec
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined ** get_cfcp_device_common(void)

{
  return &cfcp_device_class_data;
}
