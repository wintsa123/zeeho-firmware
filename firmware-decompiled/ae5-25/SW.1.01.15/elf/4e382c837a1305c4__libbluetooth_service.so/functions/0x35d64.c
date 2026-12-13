// 功能：通过过程链接表转发对 spbt::AutoConnectDevice::btSrv_getAutoConnConfig 的调用。
// 名称：btSrv_getAutoConnConfig
// 地址：0x35d64
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::AutoConnectDevice::btSrv_getAutoConnConfig(BTAutoConnConfig_ *param_1)

{
  btSrv_getAutoConnConfig(param_1);
  return;
}
