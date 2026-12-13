// 功能：功能未能确认；函数体调用了 FUN_0003670c。
// 名称：FUN_000311bc
// 地址：0x311bc
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000311bc(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}
