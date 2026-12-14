// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ec18，操作全局量 DAT_0003d6c0，根据条件分支处理，读写参数对象字段。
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
