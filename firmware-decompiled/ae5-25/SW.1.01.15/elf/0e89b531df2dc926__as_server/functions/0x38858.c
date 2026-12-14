// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、strcmp、pthread_mutex_unlock，操作全局量 LAB_000388a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038858
// 地址：0x38858
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038858(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar3[3];
        }
        uVar4 = puVar3[1];
        goto LAB_000388a6;
      }
    }
  }
  uVar4 = 0;
LAB_000388a6:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return uVar4;
}
