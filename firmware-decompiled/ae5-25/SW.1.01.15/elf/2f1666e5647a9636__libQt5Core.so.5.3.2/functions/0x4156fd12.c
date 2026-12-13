// 功能：功能未能确认；函数体调用了 FUN_414d7bdc、FUN_414d7bbc。
// 名称：FUN_4156fd12
// 地址：0x4156fd12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156fd12(int param_1)

{
  do {
    FUN_414d7bdc(param_1 + 0xc);
    FUN_414d7bbc(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_4156fd12();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
