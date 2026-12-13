// 功能：功能未能确认；可见对 disableIRQinterrupts、clk_enable 的调用。
// 名称：pm_clk_resume
// 地址：0xc058b91c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_clk_resume(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) == 0) {
    return 0;
  }
  disableIRQinterrupts();
  piVar1 = (int *)(*(int *)(param_1 + 0xbc) + 4);
  piVar3 = (int *)*piVar1;
joined_r0xc058b938:
  if (piVar3 == piVar1) {
    return 0;
  }
  do {
    if ((uint)piVar3[4] < 3) {
      iVar2 = clk_enable(piVar3[3]);
      if (iVar2 == 0) break;
      dev_err(param_1,"%s: failed to enable clk %p, error %d\n","__pm_clk_enable",piVar3[3],iVar2);
    }
    piVar3 = (int *)*piVar3;
    if (piVar3 == piVar1) {
      return 0;
    }
  } while( true );
  piVar3[4] = 2;
  piVar3 = (int *)*piVar3;
  goto joined_r0xc058b938;
}
