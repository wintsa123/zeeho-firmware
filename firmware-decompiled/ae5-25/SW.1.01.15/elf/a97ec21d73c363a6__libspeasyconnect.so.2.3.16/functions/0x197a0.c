// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_000197a0
// 地址：0x197a0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000197a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000197a0_1_0002cb70;
  FUN_00012d8e(param_1 + 0x15);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xc));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 5));
  return param_1;
}
