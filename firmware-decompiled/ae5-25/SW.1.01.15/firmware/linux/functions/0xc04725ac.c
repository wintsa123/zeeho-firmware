// 功能：功能未能确认；可见对 shmem_getpage_gfp_constprop_0、unlock_page 的调用。
// 名称：shmem_get_link
// 地址：0xc04725ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_get_link(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *apiStack_14 [2];

  apiStack_14[0] = (int *)0x0;
  if (param_1 != 0) {
    iVar2 = shmem_getpage_gfp_constprop_0
                      (param_2,0,apiStack_14,0,*(undefined4 *)(*(int *)(param_2 + 0x20) + 0x34),0);
    if (iVar2 != 0) {
      return iVar2;
    }
    unlock_page(apiStack_14[0]);
LAB_c04725d6:
    *param_3 = 0xc0470521;
    iVar2 = (int)apiStack_14[0] - _DAT_c08424f8;
    param_3[1] = apiStack_14[0];
    return (iVar2 >> 5) * 0x1000 + 0x7f000000;
  }
  apiStack_14[0] = (int *)pagecache_get_page(*(undefined4 *)(param_2 + 0x20),0,0,0);
  if (apiStack_14[0] != (int *)0x0) {
    if (apiStack_14[0][5] << 0x1f < 0) {
      piVar3 = (int *)(apiStack_14[0][5] + -1);
    }
    else {
      piVar3 = apiStack_14[0];
    }
    if (*piVar3 << 0x1c < 0) goto LAB_c04725d6;
    piVar3 = apiStack_14[0];
    if (apiStack_14[0][5] << 0x1f < 0) {
      piVar3 = (int *)(apiStack_14[0][5] + -1);
    }
    piVar3 = piVar3 + 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_page();
    }
  }
  return -10;
}
