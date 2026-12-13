// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000114fc
// 地址：0x114fc
// 组件：nandtest
// 反编译器：Ghidra 12.2

void FUN_000114fc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000112a0();
  return;
}
