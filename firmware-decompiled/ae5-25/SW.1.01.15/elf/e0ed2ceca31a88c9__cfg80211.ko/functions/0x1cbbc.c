// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、warn_slowpath_null、skb_trim，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_0001cbf4，根据条件分支处理。
// 名称：FUN_0001cbbc
// 地址：0x1cbbc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0001cbbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  int local_1c;

  uVar6 = 0x17;
  iVar1 = genlmsg_put();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_1c = *(int *)(param_5 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_1c,param_4,uVar6);
  if (((iVar2 == 0) && (iVar2 = nla_put(param_1,6,6,param_6,param_4,uVar6), iVar2 == 0)) &&
     (iVar2 = nla_put(param_1,0x1a,6,param_7,param_4,uVar6), iVar2 == 0)) {
    local_1c = param_8[7];
    iVar2 = nla_put(param_1,0x2e,4,&local_1c,param_4,uVar6);
    if (iVar2 == 0) {
      psVar5 = *(short **)(param_1 + 0x9c);
      uVar4 = nla_put(param_1,0x1b,0,0);
      uVar4 = uVar4 >> 0x1f;
      if (psVar5 == (short *)0x0) {
        uVar4 = 1;
      }
      if (uVar4 == 0) {
        iVar2 = *param_8;
        if (iVar2 << 0x1f < 0) {
          local_1c = param_8[1];
          iVar2 = nla_put(param_1,1,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1e < 0) {
          local_1c = param_8[2];
          iVar2 = nla_put(param_1,2,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1d < 0) {
          local_1c = param_8[3];
          iVar2 = nla_put(param_1,3,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1c < 0) {
          local_1c = param_8[4];
          iVar2 = nla_put(param_1,4,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x19 < 0) {
          local_1c = CONCAT31(local_1c._1_3_,*(undefined1 *)((int)param_8 + 0x19));
          iVar2 = nla_put(param_1,5,1,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1b < 0) {
          local_1c = param_8[5];
          iVar2 = nla_put(param_1,6,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1a < 0) {
          local_1c = CONCAT31(local_1c._1_3_,(char)param_8[6]);
          iVar2 = nla_put(param_1,7,1,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
        }
        *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
        *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
        return 0;
      }
    }
  }
LAB_0001cbf4:
  uVar4 = iVar1 - 0x14;
  if (uVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar3 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar3);
  }
  return 0xffffffa6;
}
