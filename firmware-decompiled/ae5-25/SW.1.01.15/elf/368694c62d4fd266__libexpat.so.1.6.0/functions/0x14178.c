// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b8、FUN_00013094、FUN_00012468，操作全局量 LAB_000141be，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014178
// 地址：0x14178
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014178(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (*(int *)(param_1 + 0x44) == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return 1;
    }
    FUN_000124b8();
    return 1;
  }
  iVar1 = FUN_00013094(param_1 + 0x1a0,param_2,param_3 + *(int *)(param_2 + 0x44) * 4,
                       param_4 + *(int *)(param_2 + 0x44) * -3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00012468();
  (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 4),iVar1);
  piVar4 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x1a4);
    if (piVar4 == (int *)0x0) goto LAB_000141be;
    while( true ) {
      piVar3 = (int *)*piVar4;
      *piVar4 = (int)piVar2;
      if (piVar3 == (int *)0x0) break;
      piVar2 = piVar4;
      piVar4 = piVar3;
    }
  }
  *(int **)(param_1 + 0x1a4) = piVar4;
LAB_000141be:
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return 1;
}
