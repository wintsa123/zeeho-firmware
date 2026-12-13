// 功能：功能未能确认；中断管理的归还路径（irq_chip_pm_put），调用 __pm_runtime_idle。
// 名称：irq_chip_pm_put
// 地址：0xc044114c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint irq_chip_pm_put(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = **(int **)(param_1 + 0x10);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = __pm_runtime_idle(iVar1,5,param_3,*(int **)(param_1 + 0x10),param_4);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}
