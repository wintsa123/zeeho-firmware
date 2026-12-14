// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、nla_put_64bit、FUN_000217e0、FUN_0001d22c，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_00021890，根据条件分支处理。
// 名称：FUN_00021850
// 地址：0x21850
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_00021850(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,undefined4 param_8,uint *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint *puVar7;
  short *psVar8;
  short *psVar9;
  uint local_30;
  uint local_2c;

  iVar1 = genlmsg_put(param_1,param_3,param_4,&_LANCHOR0,param_5,param_2);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_30 = *(uint *)(param_7 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_30);
  if ((iVar2 != 0) || (iVar2 = nla_put(param_1,6,6,param_8), iVar2 != 0)) goto LAB_00021890;
  local_30 = param_9[0x17];
  iVar2 = nla_put(param_1,0x2e,4,&local_30);
  if (iVar2 != 0) goto LAB_00021890;
  psVar8 = *(short **)(param_1 + 0x9c);
  iVar2 = nla_put(param_1,0x15,0,0);
  if (psVar8 == (short *)0x0 || iVar2 < 0) goto LAB_00021890;
  uVar5 = *param_9;
  uVar4 = param_9[1];
  if ((uVar5 & 0x10000) != 0) {
    local_30 = param_9[2];
    iVar2 = nla_put(param_1,0x10,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 2) != 0) {
    local_30 = param_9[3];
    iVar2 = nla_put(param_1,1,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x800004) != 0) {
    local_30 = param_9[4];
    iVar2 = nla_put(param_1,2,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x1000008) != 0) {
    local_30 = param_9[6];
    iVar2 = nla_put(param_1,3,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x800000) != 0) {
    local_30 = param_9[4];
    local_2c = param_9[5];
    iVar2 = nla_put_64bit(param_1,0x17,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x1000000) != 0) {
    local_30 = param_9[6];
    local_2c = param_9[7];
    iVar2 = nla_put_64bit(param_1,0x18,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x10) != 0) {
    local_30 = CONCAT22(local_30._2_2_,(short)param_9[8]);
    iVar2 = nla_put(param_1,4,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x20) != 0) {
    local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)param_9 + 0x22));
    iVar2 = nla_put(param_1,5,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x40) != 0) {
    local_30 = CONCAT31(local_30._1_3_,(char)param_9[9]);
    iVar2 = nla_put(param_1,6,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar4 & 1) != 0) {
    local_30 = param_9[0x24];
    local_2c = param_9[0x25];
    iVar2 = nla_put_64bit(param_1,0x20,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if (*(int *)(param_6 + 0x17c) == 1) {
    if ((uVar5 & 0x80) != 0) {
      local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x25));
      iVar2 = nla_put(param_1,7,1,&local_30);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
    if ((uVar5 & 0x2000) != 0) {
      local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x26));
      iVar2 = nla_put(param_1,0xd,1,&local_30);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
  }
  if ((uVar5 & 0x2000000) == 0) {
LAB_000219c0:
    if (((uVar5 & 0x4000000) != 0) && (*(char *)((int)param_9 + 0x27) != '\0')) {
      iVar2 = FUN_000217e0(param_1,*(char *)((int)param_9 + 0x27),param_9 + 0xb,0x1a);
      if (iVar2 == 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
  }
  else if (*(char *)((int)param_9 + 0x27) != '\0') {
    iVar2 = FUN_000217e0(param_1,*(char *)((int)param_9 + 0x27),param_9 + 10,0x19);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
    goto LAB_000219c0;
  }
  if ((uVar5 & 0x100) != 0) {
    iVar2 = FUN_0001d22c(param_1,param_9 + 0xc,8);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x4000) != 0) {
    iVar2 = FUN_0001d22c(param_1,(int)param_9 + 0x36,0xe);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x200) != 0) {
    local_30 = param_9[0xf];
    iVar2 = nla_put(param_1,9,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x400) != 0) {
    local_30 = param_9[0x10];
    iVar2 = nla_put(param_1,10,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x800) != 0) {
    local_30 = param_9[0x11];
    iVar2 = nla_put(param_1,0xb,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x1000) != 0) {
    local_30 = param_9[0x12];
    iVar2 = nla_put(param_1,0xc,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x8000000) != 0) {
    local_30 = param_9[0x21];
    iVar2 = nla_put(param_1,0x1b,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x40000) != 0) {
    local_30 = param_9[0x1a];
    iVar2 = nla_put(param_1,0x12,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x100000) != 0) {
    local_30 = param_9[0x1e];
    iVar2 = nla_put(param_1,0x14,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x200000) != 0) {
    local_30 = param_9[0x1f];
    iVar2 = nla_put(param_1,0x15,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x400000) != 0) {
    local_30 = param_9[0x20];
    iVar2 = nla_put(param_1,0x16,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x8000) != 0) {
    psVar6 = *(short **)(param_1 + 0x9c);
    iVar2 = nla_put(param_1,0xf,0,0);
    if (psVar6 == (short *)0x0 || iVar2 < 0) goto LAB_00021890;
    uVar5 = (uint)(byte)param_9[0x14];
    if ((int)(uVar5 << 0x1f) < 0) {
      iVar2 = nla_put(param_1,1,0);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = (uint)(byte)param_9[0x14];
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      iVar2 = nla_put(param_1,2,0);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = (uint)(byte)param_9[0x14];
    }
    if (((int)(uVar5 << 0x1d) < 0) && (iVar2 = nla_put(param_1,3,0), iVar2 != 0)) goto LAB_00021890;
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x51));
    iVar2 = nla_put(param_1,4,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)param_9 + 0x52));
    iVar2 = nla_put(param_1,5,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x20000) != 0) {
    iVar2 = nla_put(param_1,0x11,8,param_9 + 0x15);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x80000) != 0) {
    local_30 = param_9[0x1c];
    local_2c = param_9[0x1d];
    iVar2 = nla_put_64bit(param_1,0x13,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x10000000) != 0) {
    local_2c = 0;
    local_30 = param_9[0x13];
    iVar2 = nla_put_64bit(param_1,0x1c,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x20000000) != 0) {
    local_30 = param_9[0x22];
    local_2c = param_9[0x23];
    iVar2 = nla_put_64bit(param_1,0x1d,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x40000000) != 0) {
    local_30 = CONCAT31(local_30._1_3_,(char)param_9[0x26]);
    iVar2 = nla_put(param_1,0x1e,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x80000000) != 0) {
    psVar6 = *(short **)(param_1 + 0x9c);
    iVar2 = nla_put(param_1,0x1f,0,0);
    if ((psVar6 == (short *)0x0) || (iVar2 < 0)) goto LAB_00021890;
    iVar2 = 1;
    puVar7 = param_9;
    do {
      if (puVar7[0x28] != 0) {
        psVar9 = *(short **)(param_1 + 0x9c);
        uVar5 = nla_put(param_1,iVar2,0);
        uVar5 = uVar5 >> 0x1f;
        if (psVar9 == (short *)0x0) {
          uVar5 = 1;
        }
        if (uVar5 != 0) goto LAB_00021890;
        uVar5 = puVar7[0x28];
        if ((int)(uVar5 << 0x1e) < 0) {
          local_30 = puVar7[0x2a];
          local_2c = puVar7[0x2b];
          iVar3 = nla_put_64bit(param_1,1,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1d) < 0) {
          local_30 = puVar7[0x2c];
          local_2c = puVar7[0x2d];
          iVar3 = nla_put_64bit(param_1,2,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          local_30 = puVar7[0x2e];
          local_2c = puVar7[0x2f];
          iVar3 = nla_put_64bit(param_1,3,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1b) < 0) {
          local_30 = puVar7[0x30];
          local_2c = puVar7[0x31];
          iVar3 = nla_put_64bit(param_1,4,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
        }
        *psVar9 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar9;
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 10;
    } while (iVar2 != 0x12);
    *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
  }
  *psVar8 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar8;
  if ((param_9[0x19] == 0) ||
     (iVar2 = nla_put(param_1,0x2a,param_9[0x19],param_9[0x18]), iVar2 == 0)) {
    *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
    return 0;
  }
LAB_00021890:
  uVar5 = iVar1 - 0x14;
  if (uVar5 != 0) {
    uVar4 = *(uint *)(param_1 + 0xa8);
    if (uVar5 < uVar4) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar4 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar5 - uVar4);
  }
  return 0xffffffa6;
}
