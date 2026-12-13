// 功能：功能未能确认；可见对 xfrm_policy_bysel_ctx、xfrm_policy_byid 的调用。
// 名称：xfrm_get_policy
// 地址：0xc0693248
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_get_policy(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;

  iVar7 = *(int *)(param_3 + 0x54);
  if (iVar7 == 0) {
    uVar6 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  else {
    uStack_3c = *(uint *)(iVar7 + 4);
    uStack_38 = *(uint *)(iVar7 + 8);
    uVar6 = uStack_3c & uStack_38;
  }
  if (((*(int *)(param_3 + 0x40) != 0) && (*(char *)(*(int *)(param_3 + 0x40) + 4) != '\0')) ||
     (2 < *(byte *)(param_2 + 0x4c))) {
    return 0xffffffea;
  }
  sVar1 = *(short *)(param_2 + 4);
  iVar7 = *(int *)(param_2 + 0x48);
  uStack_40 = 0;
  puVar10 = (uint *)(uint)(sVar1 == 0x14);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_3 + 0x20);
    if ((iVar7 != 0) && ((uint)*(ushort *)(iVar7 + 4) != *(ushort *)(iVar7 + 10) + 8)) {
      return 0xffffffea;
    }
    iVar7 = param_2 + 0x10;
    puVar11 = (uint *)0x0;
    puVar12 = puVar10;
    iVar4 = xfrm_policy_bysel_ctx(&DAT_c082e2c8);
    puVar10 = puVar11;
  }
  else {
    puVar12 = &uStack_40;
    iVar4 = xfrm_policy_byid(&DAT_c082e2c8,uVar6,0,*(byte *)(param_2 + 0x4c),iVar7,puVar10,puVar12);
  }
  if (iVar4 == 0) {
    return 0xfffffffe;
  }
  if (sVar1 == 0x14) {
    if (uStack_40 == 0) {
      uStack_28 = (uint)*(ushort *)(param_2 + 4);
      iStack_34 = *(int *)(param_2 + 0x48);
      uStack_30 = *(uint *)(param_2 + 8);
      uStack_2c = *(undefined4 *)(param_2 + 0xc);
      km_policy_notify(iVar4,*(undefined1 *)(param_2 + 0x4c),&iStack_34);
    }
  }
  else {
    uVar2 = *(undefined1 *)(param_2 + 0x4c);
    uVar9 = *(undefined4 *)(param_2 + 8);
    uVar6 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff,iVar7,puVar10,puVar12);
    if (uVar6 == 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      uStack_28 = uStack_28 & 0xffff0000;
      iStack_34 = param_1;
      uStack_30 = uVar6;
      uStack_2c = uVar9;
      uVar5 = dump_one_policy(iVar4,uVar2,0,&iStack_34);
      if (uVar5 != 0) {
        kfree_skb(uVar6);
        uVar6 = uVar5;
      }
      if (uVar6 < 0xfffff001) {
        uVar6 = netlink_unicast(0,uVar6,*(undefined4 *)(param_1 + 0x24),0x40);
        uStack_40 = uVar6 & (int)uVar6 >> 0x1f;
        goto LAB_c06932f0;
      }
    }
    uStack_40 = uVar6;
  }
LAB_c06932f0:
  piVar8 = (int *)(iVar4 + 0x10);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar7 = *piVar8;
    bVar3 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar3);
  *piVar8 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    xfrm_policy_destroy(iVar4);
  }
  if ((sVar1 == 0x14) && (uStack_40 == 0)) {
    xfrm_garbage_collect(&DAT_c082e2c8);
  }
  return uStack_40;
}
