// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pin_remove
// 地址：0xc04aed50
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x14);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 8) = 1;
  __wake_up_locked(param_1,3,1,0,param_4);
  enableIRQinterrupts();
  return;
}
