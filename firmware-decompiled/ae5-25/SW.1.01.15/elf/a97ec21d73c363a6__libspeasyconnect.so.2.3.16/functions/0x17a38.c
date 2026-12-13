// 功能：功能未能确认；可见对 IPCString 的调用。
// 名称：FUN_00017a38
// 地址：0x17a38
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017a38(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017a38_1_0002c650;
  FUN_00012d8e(param_1 + 8);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
