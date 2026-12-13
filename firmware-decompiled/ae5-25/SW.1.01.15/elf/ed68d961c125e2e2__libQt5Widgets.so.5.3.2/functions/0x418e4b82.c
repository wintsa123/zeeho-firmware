// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xcc 处的操作。
// 名称：FUN_418e4b82
// 地址：0x418e4b82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4b82(int param_1)

{
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 4))();
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}
