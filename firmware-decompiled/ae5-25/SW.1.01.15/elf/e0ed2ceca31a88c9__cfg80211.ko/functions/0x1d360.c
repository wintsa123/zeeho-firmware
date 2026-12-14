// 功能：实现 cfg80211_report_obss_beacon：处理相关业务逻辑；调用 software_udf、__alloc_skb、__local_bh_enable_ip、genlmsg_put、warn_slowpath_null，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_0001d460，根据条件分支处理。
// 名称：cfg80211_report_obss_beacon
// 地址：0x1d360
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_report_obss_beacon(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_50;
  undefined4 local_4c;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  int *local_38;
  undefined *local_34;
  int local_2c [2];

  local_44 = param_4;
  local_3c = param_2;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1d4ac);
    (*pcVar1)();
  }
  *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
  piVar7 = *(int **)(param_1 + -0xf0);
  local_38 = (int *)(param_1 + -0xf0);
  if (piVar7 != local_38) {
    local_40 = param_3 + 0x77U & 0xfffffffc;
    local_34 = &init_net;
    do {
      iVar2 = __alloc_skb(local_40,0x2080020,0,0xffffffff);
      if (iVar2 == 0) {
        __local_bh_enable_ip(0x1d49c,0x200);
        return;
      }
      local_4c = 0x3b;
      local_50 = 0;
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0);
      if (iVar3 == 0) {
LAB_0001d460:
        __local_bh_enable_ip(0x1d460,0x200);
        if ((iVar3 != 0) && (uVar6 = iVar3 - 0x14, uVar6 != 0)) {
          uVar5 = *(uint *)(iVar2 + 0xa8);
          if (uVar6 < uVar5) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar5 = *(uint *)(iVar2 + 0xa8);
          }
          skb_trim(iVar2,uVar6 - uVar5);
        }
        kfree_skb(iVar2);
        return;
      }
      local_2c[0] = *(int *)(param_1 + -0x108);
      iVar4 = nla_put(iVar2,1,4,local_2c);
      if (iVar4 != 0) goto LAB_0001d460;
      if (local_44 != 0) {
        local_2c[0] = local_44;
        iVar4 = nla_put(iVar2,0x26,4,local_2c);
        if (iVar4 != 0) goto LAB_0001d460;
      }
      if (param_5 != 0) {
        local_2c[0] = param_5;
        iVar4 = nla_put(iVar2,0x97,4,local_2c);
        if (iVar4 != 0) goto LAB_0001d460;
      }
      iVar4 = nla_put(iVar2,0x33,param_3,local_3c);
      if (iVar4 != 0) goto LAB_0001d460;
      *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
      netlink_unicast(*(undefined4 *)(local_34 + 0x9c),iVar2,piVar7[2],0x40);
      piVar7 = (int *)*piVar7;
    } while (piVar7 != local_38);
  }
  __local_bh_enable_ip(0x1d48c,0x200);
  return;
}
