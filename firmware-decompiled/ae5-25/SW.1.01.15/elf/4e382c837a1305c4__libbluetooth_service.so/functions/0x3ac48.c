// 功能：功能未能确认；可见调用方 spbt::AutoConnectDevice::~AutoConnectDevice。
// 名称：FUN_0003ac48
// 地址：0x3ac48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void FUN_0003ac48(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
