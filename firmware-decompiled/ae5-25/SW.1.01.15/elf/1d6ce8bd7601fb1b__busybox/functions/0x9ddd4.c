// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 DAT_00000080、LAB_0009ddee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ddd4
// 地址：0x9ddd4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009ddd4(int *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)0x0;
  if (param_4 != 0) {
    piVar5 = (int *)&DAT_00000080;
  }
  iVar4 = 0x65;
  while (iVar4 = iVar4 + -1, piVar2 = param_1, piVar3 = param_2, iVar4 != 0) {
    if ((param_2 != (int *)0x0) && (*param_2 != 0)) goto LAB_0009ddee;
    if (*param_1 != param_3) goto LAB_0009de34;
    DataMemoryBarrier(0x1b);
  }
  if (param_2 != (int *)0x0) {
LAB_0009ddee:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_2);
      bVar1 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar1);
    *param_2 = *param_2 + 1;
    DataMemoryBarrier(0x1b);
  }
  while (*param_1 == param_3) {
    software_interrupt(0);
    piVar2 = (int *)((int)param_1 + 0x26);
    piVar3 = piVar5;
    if ((int *)((int)param_1 + 0x26) == (int *)0x0) {
      software_interrupt(0);
      piVar2 = param_1;
      piVar3 = (int *)0x0;
    }
  }
  param_1 = piVar2;
  if (param_2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_2);
      bVar1 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar1);
    *param_2 = *param_2 + -1;
    DataMemoryBarrier(0x1b);
  }
LAB_0009de34:
  return CONCAT44(piVar3,param_1);
}
