// 功能：强制线程化中断的线程处理函数：禁止本地软中断后执行 action 的 thread_fn，记录返回需要并结束 oneshot
// 名称：irq_forced_thread_fn
// 地址：0xc043f664
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_forced_thread_fn(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = (*(code *)param_2[4])(param_2[7],param_2[1]);
  if (iVar2 == 1) {
    piVar3 = (int *)(param_1 + 0x5c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  if ((*(int *)(param_1 + 0x40) << 0x1a < 0) && (*param_2 != -0x3fbc0e33)) {
    irq_finalize_oneshot_part_0(param_1,param_2);
  }
  __local_bh_enable_ip(0xc043f6c0,0x200);
  return iVar2;
}
