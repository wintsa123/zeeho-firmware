// 功能：功能未能确认；函数体调用了 FUN_00022f08、FUN_00030eda。
// 名称：FUN_000311b6
// 地址：0x311b6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000311b6(int param_1)

{
  do {
    FUN_00022f08(param_1 + 0xc);
    FUN_00030eda(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_000311b6();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
