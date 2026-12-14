// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea74、FUN_00097766、FUN_0008603c、FUN_0009c7b6，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004bf80
// 地址：0x4bf80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004bf80(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    for (piVar2 = param_1; -1 < *piVar2; piVar2 = piVar2 + 2) {
      if (piVar2[1] < 0) {
        FUN_0009ea74(*piVar2);
      }
      else {
        FUN_00097766();
      }
    }
    FUN_0008603c(param_1);
  }
  for (piVar2 = *(int **)(DAT_000d9a80 + 0xa8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = FUN_0009c7b6(piVar2[1]);
    if (iVar1 != piVar2[2]) {
      FUN_00097766(piVar2[2],iVar1);
      piVar2[2] = iVar1;
    }
  }
  return;
}
