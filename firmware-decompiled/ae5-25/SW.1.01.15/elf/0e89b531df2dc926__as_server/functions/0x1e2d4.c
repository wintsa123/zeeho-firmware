// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 strcmp、FUN_0003a7c0、pthread_mutex_lock、pthread_mutex_unlock、named，使用字符串 "S+BtPhone"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001e2d4
// 地址：0x1e2d4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e2d4(int param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = strcmp(param_2,"S+BtPhone");
  if (((iVar1 == 0) || (iVar1 = strcmp(param_2,"S+BtPcmPhone"), iVar1 == 0)) ||
     (iVar1 = strcmp(param_2,"S+BtPcmPhone2None"), iVar1 == 0)) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","hasCallee",0x10a,
                 "%s has been occupied by sdk, please select again!\n",param_2);
    return 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  piVar2 = *(int **)(param_1 + 0xb8);
  do {
    if (piVar2 == (int *)(param_1 + 0xb8)) {
      uVar3 = 0;
LAB_0001e37a:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
      return uVar3;
    }
    __s2 = (char *)(**(code **)(*(int *)piVar2[2] + 8))();
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","hasCallee",0x115
                   ,"has named(%s) callee in callee list.\n",param_2);
      uVar3 = 1;
      goto LAB_0001e37a;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
