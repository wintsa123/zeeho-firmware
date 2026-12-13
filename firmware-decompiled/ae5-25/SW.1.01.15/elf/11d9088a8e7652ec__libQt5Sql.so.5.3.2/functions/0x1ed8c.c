// 功能：功能未能确认；通过 *piVar2 + 4 处的函数指针间接调用。
// 名称：FUN_0001ed8c
// 地址：0x1ed8c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001ed8c(int param_1)

{
  int *piVar1;
  int *piVar2;

  if ((((-2 < DAT_0003d6c0) && (piVar1 = (int *)FUN_0001ec18(), piVar1 != (int *)0x0)) &&
      (piVar2 = *(int **)(param_1 + 4), piVar2 != piVar1)) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))();
  }
  return param_1;
}
