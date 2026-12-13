// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000508c0
// 地址：0x508c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000508c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00050948();
  return;
}
