// 功能：处理 RTM_NEWADDR 请求：解析地址/前缀/标志属性，调用 inet6_addr_add 添加，更新前缀路由与临时地址并发送通知。
// 名称：inet6_rtm_newaddr
// 地址：0xc06a1968
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_rtm_newaddr(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined *puStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_34;
  int iStack_2c;

  if (*param_2 < 0x18) {
    return -0x16;
  }
  puStack_70 = &DAT_c06fbc04;
  iVar2 = nla_parse(auStack_4c,8,param_2 + 6,*param_2 - 0x18);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = extract_addr(uStack_48,uStack_44,&uStack_54);
  if (iVar2 == 0) {
    return -0x16;
  }
  if (iStack_34 == 0) {
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
  }
  else {
    uVar9 = *(uint *)(iStack_34 + 4);
    uVar8 = *(uint *)(iStack_34 + 8);
  }
  iVar3 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
  if (iVar3 == 0) {
    return -0x13;
  }
  if (iStack_2c == 0) {
    uVar10 = (uint)*(byte *)((int)param_2 + 0x12);
  }
  else {
    uVar10 = *(uint *)(iStack_2c + 4);
  }
  iVar3 = ipv6_get_ifaddr(&DAT_c082e2c8,iVar2,iVar3,1);
  uVar7 = uVar10 & 0x712;
  if (iVar3 == 0) {
    puStack_70 = (undefined *)(uint)*(byte *)((int)param_2 + 0x11);
    uStack_6c = uVar7;
    uStack_68 = uVar9;
    uStack_64 = uVar8;
    iVar2 = inet6_addr_add(&DAT_c082e2c8,param_2[5],iVar2,uStack_54);
    return iVar2;
  }
  if ((*(ushort *)((int)param_2 + 6) & 0x300) != 0x100) {
    iVar2 = -0x11;
    goto LAB_c06a19fa;
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x113d);
    dump_stack();
  }
  if ((uVar8 == 0 || uVar8 < uVar9) ||
     (((uVar10 & 0x100) != 0 &&
      ((*(int *)(iVar3 + 0x24) << 0x1f < 0 || (*(int *)(iVar3 + 0x10) != 0x40)))))) {
    iVar2 = -0x16;
    goto LAB_c06a19fa;
  }
  if (uVar8 == 0xffffffff) {
    uVar4 = 0;
    uVar7 = uVar7 | 0x80;
    puStack_5c = (undefined *)0x0;
  }
  else {
    if (0x147ae13 < uVar8) {
      uVar8 = 0x147ae14;
    }
    puStack_5c = (undefined *)0x400000;
    uVar4 = jiffies_to_clock_t(uVar8 * 100);
  }
  if (uVar9 != 0xffffffff) {
    if (uVar9 == 0) {
      uVar7 = uVar7 | 0x20;
    }
    else if (0x147ae13 < uVar9) {
      uVar9 = 0x147ae14;
    }
  }
  *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) =
       *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) + 0x200;
  uVar10 = *(uint *)(iVar3 + 0x24);
  *(uint *)(iVar3 + 0x14) = uVar8;
  *(uint *)(iVar3 + 0x18) = uVar9;
  *(undefined4 *)(iVar3 + 0x30) = 0xffff8ad0;
  *(uint *)(iVar3 + 0x24) = uVar10 & 0xfffffc4d | uVar7;
  __local_bh_enable_ip(0xc06a1aa8,0x200);
  if ((*(uint *)(iVar3 + 0x24) & 0x40) == 0) {
    ipv6_ifa_notify(0,iVar3);
  }
  if ((int)(uVar7 << 0x16) < 0) {
    if ((uVar10 & 0x280) == 0x80) {
      *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) + 0x200;
      iVar2 = check_cleanup_prefix_route(iVar3,&uStack_50);
      __local_bh_enable_ip(0xc06a1b94,0x200);
      if (iVar2 != 0) {
        cleanup_prefix_route(iVar3,uStack_50,iVar2 == 1);
      }
    }
  }
  else {
    puStack_70 = puStack_5c;
    addrconf_prefix_route(iVar3,*(undefined4 *)(iVar3 + 0x10),**(undefined4 **)(iVar3 + 100),uVar4);
  }
  if ((uVar10 & 0x100) == 0) {
    if ((int)(*(uint *)(iVar3 + 0x24) << 0x17) < 0) goto LAB_c06a1b0c;
  }
  else {
    if ((*(uint *)(iVar3 + 0x24) & 0x100) == 0) {
      uVar9 = 0;
      uVar8 = 0;
    }
LAB_c06a1b0c:
    puStack_70 = (undefined *)(uint)((uVar10 & 0x100) == 0);
    uStack_6c = 0xffff8ad0;
    manage_tempaddrs(*(undefined4 *)(iVar3 + 100),iVar3,uVar8,uVar9);
  }
  addrconf_verify_rtnl();
  iVar2 = 0;
LAB_c06a19fa:
  piVar6 = (int *)(iVar3 + 0x1c);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar5 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    inet6_ifa_finish_destroy(iVar3);
    return iVar2;
  }
  return iVar2;
}
