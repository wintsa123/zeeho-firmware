// 功能：功能未能确认；可见对 get_seconds、xfrm_policy_delete 的调用。
// 名称：xfrm_policy_timer
// 地址：0xc068b254
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_timer(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar1 = get_seconds();
  if (*(char *)(param_1 + 0xe8) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x38) & 7;
    if (*(int *)(param_1 + 0xa8) != 0 || *(int *)(param_1 + 0xac) != 0) {
      iVar5 = (*(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0xa8)) - iVar1;
      if (0 < iVar5) goto LAB_c068b27c;
LAB_c068b340:
      iVar1 = xfrm_policy_delete(param_1,uVar6);
      if (iVar1 == 0) {
        km_policy_expired(param_1,uVar6,1,0);
      }
      piVar4 = (int *)(param_1 + 0x10);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar1;
      goto joined_r0xc068b368;
    }
    iVar5 = 0x7fffffff;
LAB_c068b27c:
    if (*(int *)(param_1 + 0xb8) != 0 || *(int *)(param_1 + 0xbc) != 0) {
      iVar7 = *(int *)(param_1 + 0xd8);
      if (iVar7 == 0 && *(int *)(param_1 + 0xdc) == 0) {
        iVar7 = *(int *)(param_1 + 0xd0);
      }
      iVar7 = (*(int *)(param_1 + 0xb8) - iVar1) + iVar7;
      if (iVar7 < 1) goto LAB_c068b340;
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
    }
    if (*(int *)(param_1 + 0xa0) == 0 && *(int *)(param_1 + 0xa4) == 0) {
      iVar3 = *(int *)(param_1 + 0xb0);
      if (iVar3 != 0 || *(int *)(param_1 + 0xb4) != 0) {
LAB_c068b390:
        bVar2 = false;
LAB_c068b392:
        iVar7 = *(int *)(param_1 + 0xd8);
        if (iVar7 == 0 && *(int *)(param_1 + 0xdc) == 0) {
          iVar7 = *(int *)(param_1 + 0xd0);
        }
        iVar7 = (iVar3 - iVar1) + iVar7;
        if (iVar7 < 1) {
          if (0x1d < iVar5) {
            iVar5 = 0x1e;
          }
          km_policy_expired(param_1,uVar6,0);
        }
        else {
          if (iVar7 <= iVar5) {
            iVar5 = iVar7;
          }
          if (bVar2) goto LAB_c068b3b4;
        }
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xb0);
      iVar7 = (*(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0xa0)) - iVar1;
      if (iVar7 < 1) {
        if (0x1d < iVar5) {
          iVar5 = 0x1e;
        }
        if (iVar3 != 0 || *(int *)(param_1 + 0xb4) != 0) {
          bVar2 = true;
          goto LAB_c068b392;
        }
LAB_c068b3b4:
        km_policy_expired(param_1,uVar6,0);
      }
      else {
        if (iVar7 <= iVar5) {
          iVar5 = iVar7;
        }
        if (iVar3 != 0 || *(int *)(param_1 + 0xb4) != 0) goto LAB_c068b390;
      }
    }
    if (iVar5 != 0x7fffffff) {
      if (iVar5 < 0x147ae14) {
        iVar5 = iVar5 * 100;
      }
      else {
        iVar5 = 0x7ffffffe;
      }
      iVar1 = mod_timer(param_1 + 0x14,iVar5 + -30000);
      piVar4 = (int *)(param_1 + 0x10);
      if (param_1 != 0 && iVar1 == 0) {
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
      }
    }
  }
  piVar4 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar1 = *piVar4 + -1;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar1;
joined_r0xc068b368:
  if (iVar1 == 0) {
    xfrm_policy_destroy(param_1);
    return;
  }
  return;
}
