// 功能：填充 RTM_NEWSTATS 统计消息：根据 stats 过滤掩码在消息中写入 ifinfomsg、IFLA_STATS_LINK_64 的 rtnl_link_stats64，以及 XSTATS/offload 等子属性。
// 名称：rtnl_fill_statsinfo.constprop.0
// 地址：0xc0634c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rtnl_fill_statsinfo_constprop_0
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
          uint *param_7,int *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;

  iVar8 = *param_8;
  printk(&DAT_c0783e04,"net/core/rtnetlink.c",0xed5);
  dump_stack();
  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x1c) {
    return 0xffffffa6;
  }
  piVar1 = (int *)__nlmsg_put(param_1,param_3,param_4,0x5c,0xc,param_5);
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  piVar1[4] = 0;
  piVar1[5] = *(int *)(param_2 + 0xc0);
  piVar1[6] = param_6;
  uVar6 = *param_7;
  if ((param_6 << 0x1f < 0) && (uVar6 < 2)) {
    iVar2 = nla_reserve_64bit(param_1,1,0xc0,0);
    if (iVar2 == 0) goto LAB_c0634e46;
    dev_get_stats(param_2,iVar2 + 4);
    uVar6 = *param_7;
  }
  if ((((param_6 << 0x1e < 0) && ((uVar6 & 0xfffffffd) == 0)) &&
      (iVar2 = *(int *)(param_2 + 0x414), iVar2 != 0)) && (*(int *)(iVar2 + 100) != 0)) {
    *param_7 = 2;
    psVar7 = *(short **)(param_1 + 0x9c);
    uVar6 = nla_put(param_1,2,0);
    uVar6 = uVar6 >> 0x1f;
    if (psVar7 == (short *)0x0) {
      uVar6 = 1;
    }
    if (uVar6 != 0) goto LAB_c0634e46;
    iVar2 = (**(code **)(iVar2 + 100))(param_1,param_2,param_8,*param_7);
    *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
    if (iVar2 != 0) goto LAB_c0634e46;
    *param_7 = 0;
    if (param_6 << 0x1d < 0) goto LAB_c0634dcc;
joined_r0xc0634e2a:
    if (-1 < param_6 << 0x1c) goto LAB_c0634d30;
  }
  else {
    if ((param_6 << 0x1d < 0) && (uVar6 == 3 || uVar6 == 0)) {
LAB_c0634dcc:
      iVar2 = netdev_master_upper_dev_get(param_2);
      if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x414), iVar2 != 0)) &&
         (*(int *)(iVar2 + 100) != 0)) {
        *param_7 = 3;
        psVar7 = *(short **)(param_1 + 0x9c);
        iVar3 = nla_put(param_1,3,0);
        if (psVar7 == (short *)0x0 || iVar3 < 0) goto LAB_c0634e46;
        iVar2 = (**(code **)(iVar2 + 100))(param_1,param_2,param_8,*param_7);
        *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
        if (iVar2 != 0) goto LAB_c0634e46;
        *param_7 = 0;
        goto joined_r0xc0634e2a;
      }
      uVar6 = *param_7;
    }
    if ((-1 < param_6 << 0x1c) || ((uVar6 & 0xfffffffb) != 0)) goto LAB_c0634d30;
  }
  *param_7 = 4;
  psVar7 = *(short **)(param_1 + 0x9c);
  uVar6 = nla_put(param_1,4,0);
  uVar6 = uVar6 >> 0x1f;
  if (psVar7 == (short *)0x0) {
    uVar6 = 1;
  }
  if (uVar6 != 0) goto LAB_c0634e46;
  iVar2 = *(int *)(param_2 + 0x130);
  if ((((iVar2 == 0) || (*(code **)(iVar2 + 0x44) == (code *)0x0)) || (*(int *)(iVar2 + 0x48) == 0))
     || ((1 < *param_8 || (iVar2 = (**(code **)(iVar2 + 0x44))(1), iVar2 == 0)))) {
LAB_c0634d9a:
    psVar4 = *(short **)(param_1 + 0xa8);
    if (psVar7 < psVar4) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar4 = *(short **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)psVar7 - (int)psVar4);
LAB_c0634eae:
    *param_7 = 0;
LAB_c0634d30:
    *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
    return 0;
  }
  iVar2 = nla_reserve_64bit(param_1,1,0xc0,0);
  if (iVar2 == 0) {
    *param_8 = 1;
  }
  else {
    __memzero(iVar2 + 4,0xc0);
    iVar2 = (**(code **)(*(int *)(param_2 + 0x130) + 0x48))(1,param_2,iVar2 + 4);
    if (iVar2 == 0) {
      *param_8 = 0;
      *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
      goto LAB_c0634eae;
    }
    *param_8 = 1;
    if (iVar2 == -0x3d) goto LAB_c0634d9a;
  }
  *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
LAB_c0634e46:
  if ((param_5 != 0) && (iVar8 != *param_8)) {
    *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
    return 0xffffffa6;
  }
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar5) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar5 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar5);
  return 0xffffffa6;
}
