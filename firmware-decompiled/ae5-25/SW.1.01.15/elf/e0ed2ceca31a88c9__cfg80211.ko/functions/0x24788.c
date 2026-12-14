// 功能：实现 nl80211_testmode_dump：输出日志或调试信息；调用 rtnl_lock、nla_parse、FUN_000241b0、cfg80211_rdev_by_wiphy_idx、genlmsg_put，使用字符串 "include/net/netlink.h"，并访问全局量 DAT_000353cc，根据条件分支处理。
// 名称：nl80211_testmode_dump
// 地址：0x24788
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_testmode_dump(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  ushort *puVar8;
  int local_38;
  ushort *local_34;
  int local_2c [2];

  rtnl_lock();
  if (param_2[10] == 0) {
    uVar4 = *(uint *)param_2[1];
    if (uVar4 < DAT_000353cc + 0x14U) {
      uVar4 = 0xffffffea;
      goto LAB_000248f6;
    }
    uVar6 = DAT_000353cc + 7U & 0xfffffffc;
    uVar4 = nla_parse(DAT_000353fc,DAT_000353e4,param_2[1] + uVar6 + 0x10,(uVar4 - uVar6) + -0x10,
                      &DAT_0002da90);
    if ((uVar4 != 0) || (uVar4 = FUN_000241b0(DAT_000353fc), 0xfffff000 < uVar4)) goto LAB_000248f6;
    local_38 = *(int *)(uVar4 + 0x38);
    local_34 = *(ushort **)(DAT_000353fc + 0x114);
    if (local_34 == (ushort *)0x0) goto LAB_000247a0;
    param_2[0xb] = (int)local_34;
LAB_000248c8:
    puVar8 = local_34 + 2;
    local_34 = (ushort *)(*local_34 - 4);
  }
  else {
    local_38 = param_2[10] + -1;
LAB_000247a0:
    local_34 = (ushort *)param_2[0xb];
    puVar8 = (ushort *)0x0;
    if (local_34 != (ushort *)0x0) goto LAB_000248c8;
  }
  piVar1 = (int *)cfg80211_rdev_by_wiphy_idx(local_38);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0xfffffffe;
  }
  else if (*(int *)(*piVar1 + 0xd8) == 0) {
    uVar4 = 0xffffffa1;
  }
  else {
    while( true ) {
      iVar2 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(param_2[1] + 8),
                          &_LANCHOR0,2,0x2d);
      if (iVar2 == 0) break;
      local_2c[0] = local_38;
      iVar3 = nla_put(param_1,1,4,local_2c);
      if (iVar3 != 0) {
joined_r0x000248da:
        if (iVar2 != 0x14) {
          uVar4 = *(uint *)(param_1 + 0xa8);
          if (iVar2 - 0x14U < uVar4) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar4 = *(uint *)(param_1 + 0xa8);
          }
          skb_trim(param_1,(iVar2 - 0x14U) - uVar4);
        }
        break;
      }
      psVar7 = *(short **)(param_1 + 0x9c);
      uVar4 = nla_put(param_1,0x45,0);
      uVar4 = uVar4 >> 0x1f;
      if (psVar7 == (short *)0x0) {
        uVar4 = 1;
      }
      if (uVar4 != 0) goto joined_r0x000248da;
      uVar4 = (**(code **)(*piVar1 + 0xd8))(piVar1 + 0x50,param_1,param_2,puVar8,local_34);
      *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
      if (uVar4 == 0xffffff97 || uVar4 == 0xfffffffe) goto joined_r0x000248da;
      if (uVar4 != 0) {
        uVar6 = iVar2 - 0x14;
        if (uVar6 != 0) {
          uVar5 = *(uint *)(param_1 + 0xa8);
          if (uVar6 < uVar5) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar5 = *(uint *)(param_1 + 0xa8);
          }
          skb_trim(param_1,uVar6 - uVar5);
        }
        goto LAB_000248f6;
      }
      *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
    }
    uVar4 = *(uint *)(param_1 + 0x54);
    param_2[10] = local_38 + 1;
  }
LAB_000248f6:
  rtnl_unlock();
  return uVar4;
}
