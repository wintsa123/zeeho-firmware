// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：pm_runtime_get_if_in_use
// 地址：0xc058a1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_runtime_get_if_in_use(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  disableIRQinterrupts();
  if ((*(byte *)(param_1 + 0x98) & 7) == 0) {
    if (*(int *)(param_1 + 0xa0) == 0) {
      piVar3 = (int *)(param_1 + 0x90);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        if (iVar4 == 0) goto LAB_c058a1e0;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + 1;
LAB_c058a1e0:
      if (iVar4 != 0) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
