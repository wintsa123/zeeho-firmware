// 功能：应用 ICMPv6 重定向：解析重定向选项、查找或创建邻居项、建立新的路由缓存并删除旧路由，同时发送网络事件通知。
// 名称：rt6_do_redirect
// 地址：0xc06a613c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_do_redirect(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  int iStack_40;

  iVar8 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x96);
  iVar9 = (*(int *)(param_3 + 0x9c) - iVar8) + -0x28;
  if (iVar9 < 0) {
    return;
  }
  if ((*(uint *)(iVar8 + 0x18) & 0xff) == 0xff) {
    return;
  }
  if (((*(int *)(iVar8 + 0x1c) == *(int *)(iVar8 + 0xc) &&
       *(uint *)(iVar8 + 8) == *(uint *)(iVar8 + 0x18)) &&
      *(int *)(iVar8 + 0x20) == *(int *)(iVar8 + 0x10)) &&
      *(int *)(iVar8 + 0x24) == *(int *)(iVar8 + 0x14)) {
    bVar1 = true;
  }
  else {
    sVar2 = __ipv6_addr_type(iVar8 + 8);
    if (sVar2 != 0x21) {
      return;
    }
    bVar1 = false;
  }
  iVar5 = *(int *)(*(int *)(param_3 + 0x14) + 0x1c4);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xa8) != 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xb8) == 0) {
    return;
  }
  iVar9 = ndisc_parse_options(*(int *)(param_3 + 0x14),iVar8 + 0x28,iVar9,auStack_48);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = iStack_40;
  if (iStack_40 != 0) {
    iVar9 = 0;
    if (*(short *)(*(int *)(param_3 + 0x14) + 0x154) == 0x20) {
      iVar9 = 2;
    }
    if ((*(byte *)(*(int *)(param_3 + 0x14) + 0x17f) + 9 + iVar9 & 0xfffffff8) !=
        (uint)*(byte *)(iStack_40 + 1) * 8) {
      return;
    }
    iVar9 = iStack_40 + iVar9 + 2;
    if (iVar9 == 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x90) << 0x16 < 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x32) = 1;
  uVar10 = *(undefined4 *)(param_3 + 0x14);
  uVar3 = neigh_lookup(&DAT_c0832b40,iVar8 + 8,uVar10);
  if ((uVar3 == 0) &&
     (uVar3 = __neigh_create(&DAT_c0832b40,iVar8 + 8,uVar10,1), uVar3 == 0 || 0xfffff000 < uVar3)) {
    return;
  }
  if (bVar1) {
    ndisc_update(*(undefined4 *)(param_3 + 0x14),uVar3,iVar9,4,3,0x89,auStack_48);
    iVar9 = ip6_rt_cache_alloc_constprop_0(param_1,iVar8 + 0x18);
    if (iVar9 == 0) goto LAB_c06a62e6;
    *(undefined4 *)(iVar9 + 0x90) = 0x1000011;
  }
  else {
    ndisc_update(*(undefined4 *)(param_3 + 0x14),uVar3,iVar9,4,0x40000007,0x89,auStack_48);
    iVar9 = ip6_rt_cache_alloc_constprop_0(param_1,iVar8 + 0x18);
    if (iVar9 == 0) goto LAB_c06a62e6;
    *(undefined4 *)(iVar9 + 0x90) = 0x1000013;
  }
  uVar10 = *(undefined4 *)(uVar3 + 0xb0);
  uVar4 = *(undefined4 *)(uVar3 + 0xb4);
  uVar6 = *(undefined4 *)(uVar3 + 0xb8);
  *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(uVar3 + 0xac);
  *(undefined4 *)(iVar9 + 0x60) = uVar10;
  *(undefined4 *)(iVar9 + 100) = uVar4;
  *(undefined4 *)(iVar9 + 0x68) = uVar6;
  iVar5 = ip6_ins_rt(iVar9);
  if ((iVar5 == 0) &&
     (iStack_58 = param_1, iStack_54 = iVar9, uStack_50 = uVar3, iStack_4c = iVar8 + 0x18,
     call_netevent_notifiers(2,&iStack_58), *(int *)(param_1 + 0x90) << 7 < 0)) {
    if (param_1 != 0) {
      piVar7 = (int *)(param_1 + 0x40);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    uStack_64 = 0;
    puStack_60 = &DAT_c082e2c8;
    uStack_5c = 0;
    __ip6_del_rt(param_1,&uStack_64);
  }
LAB_c06a62e6:
  piVar7 = (int *)(uVar3 + 0x14);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar8 = *piVar7;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    neigh_destroy(uVar3);
  }
  return;
}
