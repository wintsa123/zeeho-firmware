// 功能：功能未能确认；函数体调用了 FUN_414dcf86。
// 名称：FUN_414dcf86
// 地址：0x414dcf86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dcf86(int param_1)

{
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_414dcf86();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
