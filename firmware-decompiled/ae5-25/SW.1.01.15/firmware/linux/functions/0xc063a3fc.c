// 功能：把一批过期 flow 表项挂到待回收链表并通知 GC 工作项：更新 netns 计数，将临时链表拼接到 net 的垃圾链表，最后 queue_work_on 调度回收工作。
// 名称：flow_cache_queue_garbage.part.0
// 地址：0xc063a3fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_queue_garbage_part_0(int param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  piVar3 = (int *)(param_4 + 0x1a4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + param_2;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (param_3 != (int *)*param_3) {
    piVar3 = *(int **)(param_4 + 0x1a0);
    iVar4 = *param_3;
    piVar2 = (int *)param_3[1];
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *piVar2 = param_4 + 0x19c;
    *(int **)(param_4 + 0x1a0) = piVar2;
  }
  __local_bh_enable_ip(0xc063a450,0x200);
  queue_work_on(1,0,param_4 + 0x1a8);
  return;
}
