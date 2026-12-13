// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：gckOS_MapPhysical
// 地址：0xc056c6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_MapPhysical(int param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int *piVar6;
  int iVar7;
  uint uVar8;

  if (param_4 == (int *)0x0 || param_3 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 0) {
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6 != (int *)0x0) goto LAB_c056c714;
  }
  else {
    mutex_lock();
    for (piVar6 = *(int **)(param_1 + 0x10); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[10]) {
LAB_c056c714:
      uVar8 = piVar6[7];
      if ((uVar8 != 0 && uVar8 <= param_2) && (param_2 < uVar8 + piVar6[3] * 0x1000)) {
        *param_4 = (param_2 - uVar8) + *piVar6;
        if (*(int *)(param_1 + 8) != 0) {
          mutex_unlock();
        }
        goto LAB_c056c746;
      }
    }
    if (*(int *)(param_1 + 8) != 0) {
      mutex_unlock();
    }
  }
  iVar3 = _DAT_c08424f8;
  iVar7 = (param_2 >> 0xc) * 0x20;
  iVar2 = pfn_valid(iVar7 >> 5);
  if (iVar2 == 0) {
    __request_region(&DAT_c0807838,param_2,param_3,"MapRegion",0);
    iVar3 = ioremap(param_2,param_3);
    iVar2 = iVar3;
  }
  else {
    uVar8 = param_3 + 0xfff + (param_2 & 0xfff) >> 0xc;
    piVar6 = (int *)__kmalloc(uVar8 * 4,0x24002c0);
    if (piVar6 == (int *)0x0) {
      return 0xfffffffd;
    }
    iVar7 = iVar7 + iVar3;
    piVar4 = piVar6;
    if (uVar8 != 0) {
      do {
        piVar5 = piVar4 + 1;
        *piVar4 = iVar7;
        iVar7 = iVar7 + 0x20;
        piVar4 = piVar5;
      } while (piVar6 + uVar8 != piVar5);
    }
    iVar2 = vmap(piVar6,uVar8,0,_DAT_c0836218 & 0xfffffdc3 | 0x204);
    kfree(piVar6);
    iVar3 = iVar2 + (param_2 & 0xfff);
  }
  if (iVar2 == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    *param_4 = iVar3;
LAB_c056c746:
    uVar1 = 0;
  }
  return uVar1;
}
