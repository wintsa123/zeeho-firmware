// 功能：递减 pi_state 引用计数；归零时从 owner 链表摘除并在有 proxy owner 时解锁 rt_mutex，再按当前任务缓存状态决定释放或保留对象。
// 名称：put_pi_state
// 地址：0xc04509c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pi_state(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_88 [128];

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1 + 6;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    if (param_1[5] != 0) {
      disableIRQinterrupts();
      iVar2 = *param_1;
      piVar3 = (int *)param_1[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *param_1 = (int)param_1;
      param_1[1] = (int)param_1;
      enableIRQinterrupts();
      rt_mutex_proxy_unlock(param_1 + 2,param_1[5]);
    }
    if (*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x430) != 0) {
      kfree(param_1);
      return;
    }
    iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
    param_1[5] = 0;
    param_1[6] = 1;
    *(int **)(iVar2 + 0x430) = param_1;
  }
  return;
}
