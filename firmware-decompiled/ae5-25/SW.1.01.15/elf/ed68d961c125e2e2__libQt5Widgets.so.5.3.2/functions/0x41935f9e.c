// 功能：功能未能确认；函数体调用了 FUN_41935ef0。
// 名称：FUN_41935f9e
// 地址：0x41935f9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935f9e(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    FUN_41935ef0();
  }
  return;
}
