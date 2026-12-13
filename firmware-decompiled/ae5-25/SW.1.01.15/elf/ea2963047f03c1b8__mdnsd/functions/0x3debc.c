// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0003debc
// 地址：0x3debc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003debc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003dc60();
  return;
}
