// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blkcg_exit_queue
// 地址：0xc052b394
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcg_exit_queue(int param_1)

{
  int *piVar1;
  int *piVar2;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x2e8);
  piVar2 = (int *)**(int **)(param_1 + 0x2e8);
  while ((int *)(param_1 + 0x2e8) != piVar1) {
    blkg_destroy(piVar1 + -1);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  enableIRQinterrupts();
  return;
}
