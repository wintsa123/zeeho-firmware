// 功能：功能未能确认；可见对 __xfrm_state_lookup_byaddr、__xfrm_state_bump_genids 的调用。
// 名称：xfrm_state_add
// 地址：0xc068f470
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_add(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_24;

  uVar3 = (uint)*(byte *)(param_1 + 0x30);
  uVar9 = *(uint *)(param_1 + 0x6c);
  uVar8 = *(uint *)(param_1 + 0x70);
  if (uVar3 == 0xff) {
    iVar6 = 1;
  }
  else {
    iVar6 = uVar3 - 0x32;
    bVar12 = 0x6b < uVar3;
    bVar10 = uVar3 == 0x6c;
    if (!bVar10) {
      bVar12 = iVar6 != 0;
    }
    bVar11 = iVar6 == 1;
    if (!bVar12 || (bVar10 || bVar11)) {
      iVar6 = 1;
    }
    if (bVar12 && (!bVar10 && !bVar11)) {
      iVar6 = 0;
    }
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x9a);
  *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
  uVar3 = *(uint *)(param_1 + 0x70) & *(uint *)(param_1 + 0x6c);
  uStack_3c = uVar5;
  if (iVar6 == 0) {
    uStack_40 = (uint)*(byte *)(param_1 + 0x30);
    iVar6 = __xfrm_state_lookup_byaddr(&DAT_c082e2c8,uVar3,param_1 + 0x1c,param_1 + 0x9c);
    if (iVar6 == 0) {
      __xfrm_state_bump_genids(param_1);
      __xfrm_state_insert();
      __local_bh_enable_ip(0xc068f514,0x200);
      return 0;
    }
  }
  else {
    uStack_40 = (uint)*(byte *)(param_1 + 0x30);
    iVar6 = __xfrm_state_lookup(&DAT_c082e2c8,uVar3,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x2c));
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x88) == 0) {
        uVar3 = (uint)*(byte *)(param_1 + 0x30);
LAB_c068f4e8:
        uStack_40 = *(uint *)(param_1 + 0x90);
        iStack_34 = param_1 + 0x9c;
        uStack_30 = 0;
        uStack_3c = uVar3;
        iStack_38 = param_1 + 0x1c;
        iVar1 = __find_acq_core(&DAT_c082e2c8,param_1 + 0x6c,uVar5,*(undefined1 *)(param_1 + 0x94));
      }
      else {
        iVar1 = __xfrm_find_acq_byseq(&DAT_c082e2c8,uVar9 & uVar8);
        uVar3 = (uint)*(byte *)(param_1 + 0x30);
        if (iVar1 == 0) goto LAB_c068f4e8;
        if (*(byte *)(iVar1 + 0x30) != uVar3) {
          iVar6 = iVar1;
          goto LAB_c068f4e8;
        }
        if (uVar5 == 10) {
          iStack_24 = *(int *)(iVar1 + 0x20);
          if (*(int *)(iVar1 + 0x28) != *(int *)(param_1 + 0x28) ||
              ((*(int *)(iVar1 + 0x1c) != *(int *)(param_1 + 0x1c) ||
               iStack_24 != *(int *)(param_1 + 0x20)) ||
              *(int *)(param_1 + 0x24) != *(int *)(iVar1 + 0x24))) goto LAB_c068f610;
        }
        else if (*(int *)(iVar1 + 0x1c) != *(int *)(param_1 + 0x1c)) {
LAB_c068f610:
          iVar6 = iVar1;
          goto LAB_c068f4e8;
        }
      }
      __xfrm_state_bump_genids(param_1);
      __xfrm_state_insert();
      __local_bh_enable_ip(0xc068f514,0x200);
      if (iVar1 != 0) {
        xfrm_state_delete(iVar1);
        piVar4 = (int *)(iVar1 + 0x18);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar12 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar12);
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          __xfrm_state_destroy(iVar1);
        }
      }
      if (iVar6 == 0) {
        return 0;
      }
      uVar7 = 0;
      goto LAB_c068f558;
    }
  }
  __local_bh_enable_ip(0xc068f514,0x200);
  uVar7 = 0xffffffef;
LAB_c068f558:
  piVar4 = (int *)(iVar6 + 0x18);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar1 = *piVar4;
    bVar12 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar12);
  *piVar4 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    __xfrm_state_destroy(iVar6);
    return uVar7;
  }
  return uVar7;
}
