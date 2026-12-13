// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_41b7deec
// 地址：0x41b7deec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7deec(int param_1)

{
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
  }
  return param_1;
}
