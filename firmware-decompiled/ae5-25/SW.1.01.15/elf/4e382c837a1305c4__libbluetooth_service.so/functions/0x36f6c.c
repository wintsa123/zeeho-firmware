// 功能：通过过程链接表转发对 spbt::AutoConnectDevice::btSrv_stopAutoConnection 的调用。
// 名称：btSrv_stopAutoConnection
// 地址：0x36f6c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::AutoConnectDevice::btSrv_stopAutoConnection(void)

{
  btSrv_stopAutoConnection();
  return;
}
