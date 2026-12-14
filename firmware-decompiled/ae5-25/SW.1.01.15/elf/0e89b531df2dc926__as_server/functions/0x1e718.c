// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、strcmp、FUN_0003a7c0、name、pthread_mutex_unlock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_0001e7f4，根据条件分支处理。
// 名称：FUN_0001e718
// 地址：0x1e718
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e718(int param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  _List_node_base *p_Var4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  pthread_mutex_t *__mutex;
  int local_24;

  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  pthread_mutex_lock(__mutex);
  piVar7 = (int *)(param_1 + 0xb8);
  piVar5 = (int *)*piVar7;
  if (piVar5 == piVar7) {
    pcVar6 = *(char **)(param_1 + 0xd0);
    if (pcVar6 == (char *)0x0) goto LAB_0001e7f4;
    piVar7 = param_2;
    if (param_2 != (int *)0x0) goto LAB_0001e7a4;
  }
  else {
    do {
      piVar8 = (int *)piVar5[2];
      pcVar6 = (char *)(**(code **)(*param_2 + 8))(param_2);
      pcVar2 = (char *)(**(code **)(*piVar8 + 8))(piVar8);
      iVar3 = strcmp(pcVar6,pcVar2);
      if (iVar3 == 0) {
        uVar1 = (**(code **)(*param_2 + 8))(param_2);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","addCallee",
                     0x12a,"already has callee name(%s),no need recreate it.\n",uVar1);
        pthread_mutex_unlock(__mutex);
        return 0xfffff448;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar7);
    pcVar6 = *(char **)(param_1 + 0xd0);
    if (pcVar6 == (char *)0x0) goto LAB_0001e7f4;
LAB_0001e7a4:
    piVar7 = param_2 + -1;
  }
  pcVar2 = (char *)(**(code **)(*param_2 + 8))(param_2);
  iVar3 = strcmp(pcVar6,pcVar2);
  if (iVar3 == 0) {
    if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
      free(*(void **)(param_1 + 0xcc));
    }
    pcVar6 = (char *)(**(code **)(*param_2 + 8))(param_2);
    pcVar6 = strdup(pcVar6);
    *(int **)(param_1 + 200) = param_2;
    *(char **)(param_1 + 0xcc) = pcVar6;
    FUN_00032168(piVar7,1);
    *(undefined1 *)(param_1 + 0xd4) = 1;
    free(*(void **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
LAB_0001e7f4:
  p_Var4 = operator_new(0xc);
  *(int **)(p_Var4 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var4);
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  local_24 = 0;
  iVar3 = sem_getvalue((sem_t *)(param_1 + 0xf0),&local_24);
  if (((iVar3 == 0) && (local_24 < 1)) && (iVar3 = sem_post((sem_t *)(param_1 + 0xf0)), iVar3 == -1)
     ) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
