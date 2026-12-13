// 功能：功能未能确认；函数体调用了 FUN_00037be8。
// 名称：FUN_00032188
// 地址：0x32188
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00032188(int param_1)

{
  if (*(int *)(param_1 + 0xe0) == 0) {
    return;
  }
  FUN_00037be8();
  return;
}
