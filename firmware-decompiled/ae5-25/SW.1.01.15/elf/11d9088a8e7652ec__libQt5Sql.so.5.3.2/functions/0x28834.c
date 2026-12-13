// 功能：功能未能确认；函数体调用了 FUN_00028734、FUN_00028834。
// 名称：FUN_00028834
// 地址：0x28834
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028834(int param_1)

{
  do {
    FUN_00028734(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00028834();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
