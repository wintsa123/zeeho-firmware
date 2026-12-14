// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、strcmp、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003895c
// 地址：0x3895c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003895c(int param_1,char *param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        *param_3 = (char)puVar3[2];
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}
