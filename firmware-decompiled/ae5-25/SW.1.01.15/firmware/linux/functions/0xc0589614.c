// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：dev_pm_put_subsys_data
// 地址：0xc0589614
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_put_subsys_data(int param_1)

{
  int *piVar1;
  int iVar2;

  disableIRQinterrupts();
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xbc), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      enableIRQinterrupts();
      kfree();
      return;
    }
  }
  enableIRQinterrupts();
  kfree(0);
  return;
}
