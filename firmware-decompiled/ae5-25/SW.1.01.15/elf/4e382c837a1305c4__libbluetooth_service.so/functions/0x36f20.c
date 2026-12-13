// 功能：通过过程链接表转发对 spbt::BtScanTimeout::btSrv_setDiscoverableTimeout 的调用。
// 名称：btSrv_setDiscoverableTimeout
// 地址：0x36f20
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BtScanTimeout::btSrv_setDiscoverableTimeout(uint param_1)

{
  btSrv_setDiscoverableTimeout(param_1);
  return;
}
