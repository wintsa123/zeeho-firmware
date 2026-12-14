// 功能：bsg 请求结束回调：记录命令耗时，关中断把命令加入 done_list 并唤醒等待者。
// 名称：bsg_rq_end_io
// 地址：0xc0529248
// 组件：Linux
// 反编译器：Ghidra 12.2

void bsg_rq_end_io(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0xe0);
  iVar4 = *piVar3;
  iVar1 = jiffies_to_msecs(-30000 - piVar3[0x28]);
  piVar3[0x28] = iVar1;
  disableIRQinterrupts();
  piVar2 = (int *)piVar3[2];
  iVar1 = piVar3[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  piVar2 = *(int **)(iVar4 + 0x10);
  *(int **)(iVar4 + 0x10) = piVar3 + 1;
  piVar3[1] = iVar4 + 0xc;
  piVar3[2] = (int)piVar2;
  *piVar2 = (int)(piVar3 + 1);
  *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
  __wake_up(iVar4 + 0x28,3,1,0);
  return;
}
