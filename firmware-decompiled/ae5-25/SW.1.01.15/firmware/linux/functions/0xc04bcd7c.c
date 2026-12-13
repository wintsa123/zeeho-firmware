// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：free_ioctx_users
// 地址：0xc04bcd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_ioctx_users(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x80);
  while (param_1 + 0x80 != iVar2) {
    piVar4 = *(int **)(param_1 + 0x80);
    kiocb_cancel(piVar4 + -0xe);
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    iVar2 = *(int *)(param_1 + 0x80);
  }
  enableIRQinterrupts();
  piVar4 = (int *)(param_1 + 0x20);
  percpu_ref_kill_and_confirm(piVar4,0);
  piVar3 = *(int **)(param_1 + 0x24);
  if (((uint)piVar3 & 3) == 0) {
    disableIRQinterrupts();
    *piVar3 = *piVar3 + -1;
  }
  else {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(param_1 + 0x28))(piVar4);
      return;
    }
  }
  return;
}
