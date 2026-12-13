// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0005027c
// 地址：0x5027c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0005027c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00050020();
  return;
}
