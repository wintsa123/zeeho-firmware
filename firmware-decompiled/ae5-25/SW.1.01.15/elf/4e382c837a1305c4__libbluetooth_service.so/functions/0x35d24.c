// 功能：通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv_isDiscovering 的调用。
// 名称：btSrv_isDiscovering
// 地址：0x35d24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BlueToothCallBackHandle::btSrv_isDiscovering(bool *param_1)

{
  btSrv_isDiscovering(param_1);
  return;
}
