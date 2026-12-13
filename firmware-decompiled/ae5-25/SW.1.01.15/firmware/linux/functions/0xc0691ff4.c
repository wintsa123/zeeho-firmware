// 功能：功能未能确认；可见对 xfrm_policy_bysel_ctx、xfrm_policy_byid 的调用。
// 名称：xfrm_add_pol_expire
// 地址：0xc0691ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_add_pol_expire(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  iVar5 = *(int *)(param_3 + 0x54);
  if (iVar5 == 0) {
    uVar3 = 0;
    uStack_18 = 0;
    uStack_14 = 0;
  }
  else {
    uStack_18 = *(uint *)(iVar5 + 4);
    uStack_14 = *(uint *)(iVar5 + 8);
    uVar3 = uStack_18 & uStack_14;
  }
  if (((*(int *)(param_3 + 0x40) == 0) || (*(char *)(*(int *)(param_3 + 0x40) + 4) == '\0')) &&
     (*(byte *)(param_2 + 0xb0) < 3)) {
    iVar5 = *(int *)(param_2 + 0xac);
    uStack_1c = 0;
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_3 + 0x20);
      if ((iVar5 != 0) && ((uint)*(ushort *)(iVar5 + 4) != *(ushort *)(iVar5 + 10) + 8))
      goto LAB_c06920dc;
      iVar5 = param_2 + 0x10;
      uVar7 = 0;
      puVar8 = (uint *)0x0;
      iVar2 = xfrm_policy_bysel_ctx(&DAT_c082e2c8);
    }
    else {
      uVar7 = 0;
      puVar8 = &uStack_1c;
      iVar2 = xfrm_policy_byid(&DAT_c082e2c8,uVar3,0,*(byte *)(param_2 + 0xb0),iVar5,0,puVar8);
    }
    if (iVar2 == 0) {
      uStack_1c = 0xfffffffe;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + 0xe8);
      if (uVar3 == 0) {
        uVar4 = 0;
        uStack_1c = uVar3;
        if (*(char *)(param_2 + 0xb8) != '\0') {
          xfrm_policy_delete(iVar2,*(undefined1 *)(param_2 + 0xb0),*(char *)(param_2 + 0xb8),0,iVar5
                             ,uVar7,puVar8);
          uVar4 = *(undefined1 *)(param_2 + 0xb8);
        }
        km_policy_expired(iVar2,*(undefined1 *)(param_2 + 0xb0),uVar4,*(undefined4 *)(param_2 + 0xc)
                         );
      }
      piVar6 = (int *)(iVar2 + 0x10);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        xfrm_policy_destroy(iVar2);
      }
    }
  }
  else {
LAB_c06920dc:
    uStack_1c = 0xffffffea;
  }
  return uStack_1c;
}
