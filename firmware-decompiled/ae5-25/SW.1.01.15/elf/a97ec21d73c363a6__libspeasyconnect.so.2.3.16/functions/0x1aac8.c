// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_0001aac8
// 地址：0x1aac8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001aac8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001aac8_1_0002cb50;
  FUN_00019b7a(param_1[0x21]);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x1a));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x11));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 10));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 3));
  return param_1;
}
