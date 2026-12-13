// 功能：功能未能确认；函数体调用了 FUN_414d7bbc、FUN_4151c03a。
// 名称：FUN_4151c03a
// 地址：0x4151c03a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151c03a(int param_1)

{
  do {
    FUN_414d7bbc(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_4151c03a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
