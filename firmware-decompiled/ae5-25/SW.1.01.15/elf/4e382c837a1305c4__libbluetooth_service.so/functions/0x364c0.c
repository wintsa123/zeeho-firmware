// 功能：通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv_getScanMode 的调用。
// 名称：btSrv_getScanMode
// 地址：0x364c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BlueToothCallBackHandle::btSrv_getScanMode(BTScanMode *param_1)

{
  btSrv_getScanMode(param_1);
  return;
}
