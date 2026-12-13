// 功能：功能未能确认；函数体调用了 FUN_414d7bdc、FUN_414dac86。
// 名称：FUN_41552f68
// 地址：0x41552f68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552f68(int param_1)

{
  do {
    FUN_414d7bdc(param_1 + 0xc);
    FUN_414dac86(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41552f68();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
