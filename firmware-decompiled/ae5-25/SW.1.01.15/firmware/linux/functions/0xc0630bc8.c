// 功能：释放邻居参数：把 parms 从表的链表摘除、标记 dead、递减其 net 命名空间引用，并通过 call_rcu_sched 延迟释放结构。
// 名称：neigh_parms_release
// 地址：0xc0630bc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_parms_release(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *extraout_r2;
  int *piVar2;
  undefined4 uStack_10;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2 == (int *)(param_1 + 0x2c)) {
    return;
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)param_2[2];
  iVar1 = param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_2[7] = 1;
  param_2[1] = 0x100;
  param_2[2] = 0x200;
  uStack_10 = param_4;
  __local_bh_enable_ip(0xc0630bd6);
  piVar2 = extraout_r2;
  if (*param_2 != 0) {
    disableIRQinterrupts();
    piVar2 = *(int **)(*param_2 + 0x29c);
    *piVar2 = *piVar2 + -1;
  }
  call_rcu_sched(param_2 + 9,0xc062f109,piVar2,uStack_10);
  return;
}
