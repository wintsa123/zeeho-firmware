// 功能：功能未能确认；可见对 unregister_fair_sched_group、disableIRQinterrupts 的调用。
// 名称：sched_offline_group
// 地址：0xc0435474
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_offline_group(int param_1)

{
  int iVar1;
  int *piVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  unregister_fair_sched_group();
  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0xd4);
  iVar1 = *(int *)(param_1 + 0xd0);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  iVar1 = *(int *)(param_1 + 0xdc);
  piVar2 = *(int **)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xd4) = 0x200;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0xe0) = 0x200;
  return (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
}
