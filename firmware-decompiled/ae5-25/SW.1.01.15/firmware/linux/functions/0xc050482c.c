// 功能：功能未能确认；可见对 call_rcu_sched 的调用。
// 名称：dev_exception_rm
// 地址：0xc050482c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_exception_rm(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0x68);
  piVar1 = (int *)*piVar3;
  while ((int *)(param_1 + 0x68) != piVar3) {
    if ((((*(short *)(piVar3 + -1) == (short)param_2[2]) && (piVar3[-3] == *param_2)) &&
        (piVar3[-2] == param_2[1])) &&
       (uVar2 = *(ushort *)((int)piVar3 + -2) & ~*(ushort *)((int)param_2 + 10),
       *(ushort *)((int)piVar3 + -2) = uVar2, uVar2 == 0)) {
      piVar4 = (int *)piVar3[1];
      iVar5 = *piVar3;
      *(int **)(iVar5 + 4) = piVar4;
      *piVar4 = iVar5;
      piVar3[1] = 0x200;
      call_rcu_sched(piVar3 + 2,0x14,piVar3 + -3,piVar4,param_4);
    }
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return;
}
