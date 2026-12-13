// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// 名称：FUN_4155aaca
// 地址：0x4155aaca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155aaca(int param_1)

{
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  FUN_4157862a(param_1,param_1 + 0xa8);
  return;
}
