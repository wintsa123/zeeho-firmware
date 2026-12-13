// 功能：功能未能确认；中断管理的获取路径（irq_chip_pm_get），调用 __pm_runtime_resume。
// 名称：irq_chip_pm_get
// 地址：0xc0441104
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_chip_pm_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = **(int **)(param_1 + 0x10);
  if ((iVar2 == 0) ||
     (iVar2 = __pm_runtime_resume(iVar2,4,param_3,*(int **)(param_1 + 0x10),param_4), -1 < iVar2)) {
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)(**(int **)(param_1 + 0x10) + 0x90);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      if (iVar4 == 0) goto LAB_c0441146;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
LAB_c0441146:
    if (iVar4 != 0) {
      return iVar2;
    }
  }
  return iVar2;
}
