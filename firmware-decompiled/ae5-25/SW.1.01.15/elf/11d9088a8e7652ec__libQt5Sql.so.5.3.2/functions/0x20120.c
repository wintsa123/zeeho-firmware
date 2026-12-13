// 功能：功能未能确认；函数体调用了 FUN_0001ffa8。
// 名称：FUN_00020120
// 地址：0x20120
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020120(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = FUN_0001ffa8();
  if (iVar2 != *(int *)(iVar1 + 8)) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x10))();
    }
    iVar1 = FUN_0001ffa8();
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
  }
  return;
}
