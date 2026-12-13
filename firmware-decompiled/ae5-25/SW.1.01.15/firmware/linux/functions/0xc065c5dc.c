// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：tcp_prequeue_process
// 地址：0xc065c5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_prequeue_process(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  iRam00000058 = iRam00000058 + 1;
  piVar1 = *(int **)(param_1 + 0x3bc);
  while (((int *)(param_1 + 0x3bc) != piVar1 && (piVar1 != (int *)0x0))) {
    *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    (**(code **)(param_1 + 0x1b4))(param_1);
    piVar1 = *(int **)(param_1 + 0x3bc);
  }
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  return;
}
