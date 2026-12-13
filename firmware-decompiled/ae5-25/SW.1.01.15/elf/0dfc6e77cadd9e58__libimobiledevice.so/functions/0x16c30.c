// 功能：通过过程链接表转发对 device_link_service_client_free 的调用。
// 名称：device_link_service_client_free
// 地址：0x16c30
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void device_link_service_client_free(void)

{
  device_link_service_client_free();
  return;
}
