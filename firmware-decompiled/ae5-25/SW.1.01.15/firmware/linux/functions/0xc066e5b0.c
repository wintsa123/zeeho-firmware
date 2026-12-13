// 功能：功能未能确认；可见对 synchronize_sched 的调用。
// 名称：tcp_unregister_congestion_control
// 地址：0xc066e5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_unregister_congestion_control(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[1] = 0x200;
  synchronize_sched();
  return;
}
