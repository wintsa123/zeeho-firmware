// 功能：功能未能确认；函数体调用了 FUN_414d7bdc、FUN_4159504a。
// 名称：FUN_4159504a
// 地址：0x4159504a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159504a(int param_1)

{
  do {
    FUN_414d7bdc(param_1 + 0xc);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_4159504a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
