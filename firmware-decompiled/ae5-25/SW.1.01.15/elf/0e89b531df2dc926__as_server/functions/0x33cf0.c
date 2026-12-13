// 功能：功能未能确认；函数体调用了 FUN_0003670c。
// 名称：FUN_00033cf0
// 地址：0x33cf0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00033cf0(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}
