// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_0009d4fc、FUN_00097d64、pthread_mutex_lock、FUN_0009767c，操作全局量 DAT_000c4830、DAT_000c4854，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00097f8c
// 地址：0x97f8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000980a4) */
/* WARNING: Removing unreachable block (ram,0x00097fd6) */
/* WARNING: Removing unreachable block (ram,0x000980ac) */

bool FUN_00097f8c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (param_1[0x31] != 0) {
    FUN_0009d4fc();
  }
  if (param_1[8] != 0) {
    FUN_00097d64(param_1);
  }
  bVar3 = false;
  if ((int *)param_1[1] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[1] + 0x1c))();
    bVar3 = iVar1 == -1;
  }
  param_1[0x39] = 1;
  uVar2 = (param_2 ^ 1) & 1;
  if (uVar2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
  }
  if (param_1 == DAT_000c4854) {
    DAT_000c4854 = (int *)0x0;
  }
  if (param_1 == DAT_000c4858) {
    DAT_000c4858 = (int *)0x0;
  }
  if (DAT_000c485c == param_1) {
    DAT_000c485c = (int *)0x0;
  }
  DAT_000c4a18 = FUN_0009767c(param_1,DAT_000c4a18,DAT_000c485c,&DAT_000c4854,param_4);
  free((void *)param_1[0x3c]);
  param_1[0x3c] = 0;
  FUN_0008b83c(param_1);
  FUN_0009c9c4(param_1);
  if (*param_1 < -9) {
    FUN_00097f34();
  }
  if (uVar2 == 0) {
    if (param_1[0x38] == 0) {
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x32));
      free(param_1);
      return bVar3;
    }
  }
  else {
    if (uVar2 == 0) {
      iVar1 = param_1[0x38];
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x32));
      iVar1 = param_1[0x38];
    }
    if (iVar1 == 0) {
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x32));
      free(param_1);
      if (uVar2 == 0) {
        return bVar3;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
  }
  return bVar3;
}
