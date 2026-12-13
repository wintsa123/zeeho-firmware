// 功能：功能未能确认；可见对 kmem_cache_alloc、HintPreloadData 的调用。
// 名称：proc_reg_open
// 地址：0xc04c3a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_reg_open(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + -0x1c);
  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar3 == (undefined4 *)0x0) {
    iVar8 = -0xc;
  }
  else {
    piVar5 = (int *)(iVar8 + 0x44);
    iVar4 = 0;
    while( true ) {
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar2 = false;
        if (iVar7 == iVar4) {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
          bVar2 = true;
          if (bVar1) {
            bVar2 = false;
            *piVar5 = iVar4 + 1;
          }
        }
      } while (bVar2);
      if (iVar7 == iVar4) {
        bVar2 = true;
        pcVar6 = *(code **)(*(int *)(iVar8 + 0x24) + 0x30);
        iVar7 = *(int *)(*(int *)(iVar8 + 0x24) + 0x38);
        iVar4 = 0;
        if (pcVar6 != (code *)0x0) {
          iVar4 = (*pcVar6)(param_1,param_2);
          bVar2 = iVar4 == 0;
        }
        if (iVar7 == 0) {
          bVar2 = false;
        }
        if (bVar2) {
          *puVar3 = param_2;
          iVar7 = *(int *)(iVar8 + 0x4c);
          *(undefined4 **)(iVar7 + 4) = puVar3 + 1;
          puVar3[1] = iVar7;
          puVar3[2] = (int *)(iVar8 + 0x4c);
          *(undefined4 **)(iVar8 + 0x4c) = puVar3 + 1;
        }
        else {
          kfree(puVar3);
        }
        unuse_pde(iVar8);
        return iVar4;
      }
      if (iVar7 < 0) break;
      iVar4 = iVar7;
    }
    iVar8 = -2;
    kfree(puVar3);
  }
  return iVar8;
}
