// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：proc_reg_mmap
// 地址：0xc04c3794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_reg_mmap(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar4 = (int *)(iVar8 + 0x44);
  iVar3 = 0;
  while( true ) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar2 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar4 = iVar3 + 1;
        }
      }
    } while (bVar2);
    if (iVar7 == iVar3) break;
    if (iVar7 < 0) {
      return 0xfffffffb;
    }
    iVar3 = iVar7;
  }
  uVar6 = 0xfffffffb;
  pcVar5 = *(code **)(*(int *)(iVar8 + 0x24) + 0x2c);
  if (pcVar5 != (code *)0x0) {
    uVar6 = (*pcVar5)();
  }
  unuse_pde(iVar8);
  return uVar6;
}
