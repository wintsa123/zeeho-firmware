// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、nla_put_64bit、warn_slowpath_null、skb_trim，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_000238ba，根据条件分支处理。
// 名称：FUN_0002386c
// 地址：0x2386c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0002386c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5,int *param_6
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_28;
  int iStack_24;

  if (*param_6 != 0) {
    param_5 = param_5 | 1;
  }
  if (param_5 == 0) {
    return 0;
  }
  uVar6 = 2;
  uVar7 = 0x33;
  iVar1 = genlmsg_put();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  local_28 = *(uint *)(param_4 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_28,uVar6,uVar7);
  if (iVar2 == 0) {
    psVar5 = *(short **)(param_1 + 0x9c);
    uVar4 = nla_put(param_1,0x54,0,0,uVar6,uVar7);
    uVar4 = uVar4 >> 0x1f;
    if (psVar5 == (short *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      if (*param_6 != 0) {
        local_28 = (uint)*(ushort *)(*param_6 + 4);
        iVar2 = nla_put(param_1,1,4,&local_28,uVar6,uVar7);
        if (iVar2 != 0) goto LAB_000238ba;
      }
      iVar2 = param_6[0xe];
      if (iVar2 << 0x1f < 0) {
        local_28 = CONCAT31(local_28._1_3_,(char)param_6[0xf]);
        iVar2 = nla_put(param_1,2,1,&local_28,uVar6,uVar7);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1e < 0) {
        iVar2 = nla_put(param_1,3,0);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1d < 0) {
        local_28 = param_6[2];
        iStack_24 = param_6[3];
        iVar2 = nla_put_64bit(param_1,4,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1c < 0) {
        local_28 = param_6[4];
        iStack_24 = param_6[5];
        iVar2 = nla_put_64bit(param_1,5,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1b < 0) {
        local_28 = param_6[6];
        iStack_24 = param_6[7];
        iVar2 = nla_put_64bit(param_1,6,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1a < 0) {
        local_28 = param_6[8];
        iStack_24 = param_6[9];
        iVar2 = nla_put_64bit(param_1,7,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x19 < 0) {
        local_28 = param_6[10];
        iStack_24 = param_6[0xb];
        iVar2 = nla_put_64bit(param_1,8,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x18 < 0) {
        local_28 = param_6[0xc];
        iStack_24 = param_6[0xd];
        iVar2 = nla_put_64bit(param_1,9,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
      }
      *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
      *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
      return 0;
    }
  }
LAB_000238ba:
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
