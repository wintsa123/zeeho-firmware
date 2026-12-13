// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0003e16c
// 地址：0x3e16c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003e16c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003dede();
  return;
}
