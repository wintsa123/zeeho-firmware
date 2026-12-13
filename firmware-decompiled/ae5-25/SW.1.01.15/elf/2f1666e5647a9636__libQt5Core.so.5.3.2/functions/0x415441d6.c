// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_415441d6
// 地址：0x415441d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415441d6(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
