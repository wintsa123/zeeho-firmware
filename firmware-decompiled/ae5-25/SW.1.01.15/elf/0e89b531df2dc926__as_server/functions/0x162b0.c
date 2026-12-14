// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、operator_new、std::__detail::_List_node_base::_M_hook、FUN_00033724、FUN_0003895c，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000162b0
// 地址：0x162b0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000162b0(int *param_1,int *param_2)

{
  _List_node_base *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 local_41;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x31));
  p_Var1 = operator_new(0xc);
  *(int **)(p_Var1 + 8) = param_2;
  piVar5 = param_2 + -1;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  param_1[0x30] = param_1[0x30] + 1;
  if (param_2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  FUN_00033724(piVar5,param_1 + 0x1b);
  local_41 = 100;
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  iVar3 = FUN_0003895c(param_1 + 0x3c,uVar2,&local_41);
  if ((iVar3 != 0) && (param_1[0x50] != 0)) {
    local_38[0] = 0;
    local_3c = 0;
    pcVar6 = *(code **)(*param_1 + 0x50);
    local_40 = local_38;
    uVar2 = (**(code **)(*param_2 + 8))(param_2);
    (*pcVar6)(param_1,uVar2,&local_40);
    piVar7 = (int *)param_1[0x50];
    pcVar6 = *(code **)(*piVar7 + 8);
    uVar2 = FUN_000161c4(param_1);
    uVar4 = (**(code **)(*param_2 + 8))(param_2);
    (*pcVar6)(piVar7,uVar2,uVar4,local_40,&local_41);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*piVar5 + 0x40))(piVar5,local_41,0xffffffff);
  local_40 = (undefined1 *)0x0;
  iVar3 = sem_getvalue((sem_t *)(param_1 + 0x37),(int *)&local_40);
  if (((iVar3 == 0) && ((int)local_40 < 1)) &&
     (iVar3 = sem_post((sem_t *)(param_1 + 0x37)), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x31));
  return 0;
}
