// 功能：在设备上增加IPv6组播组：RTNL持锁校验，查找mc_list或分配新mc条目并初始化地址、地址类型与定时器，挂链后调用igmp6_group_added，已存在则递增引用。
// 名称：ipv6_dev_mc_inc
// 地址：0xc06b30f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv6_dev_mc_inc(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uStack_28;
  uint uStack_24;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0x367);
    dump_stack();
  }
  uVar9 = *(uint *)(param_1 + 0x1c4);
  if (uVar9 != 0) {
    piVar5 = (int *)(uVar9 + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  if (uVar9 == 0) {
    uVar10 = 0xffffffea;
  }
  else {
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    if (*(int *)(uVar9 + 0x7c) == 0) {
      puVar8 = *(uint **)(uVar9 + 0xc);
      if (puVar8 != (uint *)0x0) {
        do {
          uVar11 = *param_2 ^ *puVar8 | param_2[1] ^ puVar8[1] | param_2[2] ^ puVar8[2] |
                   param_2[3] ^ puVar8[3];
          if (uVar11 == 0) {
            puVar8[0x13] = puVar8[0x13] + 1;
            __local_bh_enable_ip(0xc06b317a,0x200);
            uStack_28 = uVar11;
            uStack_24 = uVar11;
            ip6_mc_add_src(uVar9,puVar8,0,0);
            piVar5 = (int *)(uVar9 + 0x74);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              in6_dev_finish_destroy(uVar9);
              return 0;
            }
            return 0;
          }
          puVar8 = (uint *)puVar8[5];
        } while (puVar8 != (uint *)0x0);
      }
      puVar8 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x2088020);
      if (puVar8 != (uint *)0x0) {
        init_timer_key(puVar8 + 0xc,0,0);
        uVar11 = *param_2;
        uVar3 = param_2[1];
        uVar4 = param_2[2];
        uVar6 = param_2[3];
        puVar8[0x10] = (uint)puVar8;
        *puVar8 = uVar11;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar6;
        puVar8[4] = uVar9;
        puVar8[0xf] = 0xc06b2c81;
        puVar8[0x15] = 0xffff8ad0;
        puVar8[0x16] = 0xffff8ad0;
        puVar8[0x13] = 1;
        puVar8[0x14] = 1;
        puVar8[10] = 1;
        puVar8[8] = 0;
        if ((uVar6 == 0x1000000 && ((uVar3 == 0 && uVar4 == 0) && uVar11 == 0x2ff)) ||
           ((*puVar8 & 0xe00) == 0)) {
          puVar8[0x12] = puVar8[0x12] | 8;
        }
        puVar7 = puVar8 + 0x14;
        HintPreloadData(puVar7);
        puVar8[5] = *(uint *)(uVar9 + 0xc);
        *(uint **)(uVar9 + 0xc) = puVar8;
        do {
          ExclusiveAccess(puVar7);
          bVar1 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar1);
        *puVar7 = *puVar7 + 1;
        __local_bh_enable_ip(0xc06b323a,0x200);
        mld_del_delrec(uVar9,puVar8);
        igmp6_group_added(puVar8);
        ma_put(puVar8);
        return 0;
      }
      __local_bh_enable_ip(0xc06b32da,0x200);
      piVar5 = (int *)(uVar9 + 0x74);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      uVar10 = 0xfffffff4;
      if (iVar2 + -1 == 0) {
        uVar10 = 0xfffffff4;
        in6_dev_finish_destroy(uVar9);
      }
    }
    else {
      __local_bh_enable_ip(0xc06b32a0,0x200);
      piVar5 = (int *)(uVar9 + 0x74);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      uVar10 = 0xffffffed;
      if (iVar2 + -1 == 0) {
        uVar10 = 0xffffffed;
        in6_dev_finish_destroy(uVar9);
      }
    }
  }
  return uVar10;
}
