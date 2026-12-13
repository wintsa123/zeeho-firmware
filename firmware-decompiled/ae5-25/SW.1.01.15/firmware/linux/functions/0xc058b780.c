// 功能：功能未能确认；可见对 disableIRQinterrupts、clk_disable 的调用。
// 名称：pm_clk_suspend
// 地址：0xc058b780
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_clk_suspend(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xbc);
  if (iVar2 != 0) {
    disableIRQinterrupts();
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(uint *)(iVar1 + 0x10) < 3) {
        if (*(uint *)(iVar1 + 0x10) == 2) {
          clk_disable(*(undefined4 *)(iVar1 + 0xc));
        }
        *(undefined4 *)(iVar1 + 0x10) = 1;
      }
    }
  }
  return 0;
}
