// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pm_clk_remove_clk
// 地址：0xc058b858
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_remove_clk(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 != 0) && (param_2 != 0 && *(int *)(param_1 + 0xbc) != 0)) {
    disableIRQinterrupts();
    piVar3 = (int *)(*(int *)(param_1 + 0xbc) + 4);
    for (piVar1 = (int *)*piVar3; piVar1 != piVar3; piVar1 = (int *)*piVar1) {
      if (piVar1[3] == param_2) {
        piVar3 = (int *)piVar1[1];
        iVar2 = *piVar1;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar1 = 0x100;
        piVar1[1] = 0x200;
        enableIRQinterrupts();
        __pm_clk_remove();
        return;
      }
    }
    enableIRQinterrupts();
  }
  return;
}
