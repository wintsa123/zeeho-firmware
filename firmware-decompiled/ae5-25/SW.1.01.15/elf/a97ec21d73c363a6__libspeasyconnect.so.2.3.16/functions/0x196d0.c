// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_000196d0
// 地址：0x196d0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000196d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000196d0_1_0002c8b8;
  FUN_00012d8e(param_1 + 8);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
