// 功能：重新计算并同步 netdev_features：综合 hw_features、wanted_features、vlan_features 与驱动回调修正校验和/TSO 等能力，检测非法组合并下发驱动，返回是否有变化。
// 名称：__netdev_update_features
// 地址：0xc06296bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __netdev_update_features(char *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  char *pcVar8;
  ulonglong uVar9;
  char *pcStack_5c;
  char *pcStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1b7d);
    dump_stack();
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 0x130) + 0x98);
  uStack_38._0_4_ =
       *(uint *)(param_1 + 0x88) & ~*(uint *)(param_1 + 0x90) | *(uint *)(param_1 + 0x98);
  uStack_38._4_4_ =
       *(uint *)(param_1 + 0x8c) & ~*(uint *)(param_1 + 0x94) | *(uint *)(param_1 + 0x9c);
  uVar9 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
  if (pcVar6 != (code *)0x0) {
    uVar9 = (*pcVar6)(param_1,*(int *)(param_1 + 0x130),(uint)uStack_38,uStack_38._4_4_);
  }
  uStack_38._4_4_ = (uint)(uVar9 >> 0x20);
  uVar7 = uStack_38._4_4_;
  uStack_38._0_4_ = (uint)uVar9;
  uVar3 = (uint)uStack_38;
  if (((uVar9 & 8) != 0) && ((uVar9 & 0x12) != 0)) {
    uVar3 = (uint)uStack_38 & 0xffffffed;
    uStack_38 = uVar9;
    netdev_warn(param_1,"mixed HW and IP checksum settings.\n");
  }
  if (((uVar3 & 0x390000) == 0) || ((uVar3 & 1) != 0)) {
    uStack_38._0_4_ = uVar3;
    if (((uVar3 & 0x10000) != 0) && ((uVar3 & 10) == 0)) {
      uStack_38._0_4_ = uVar3 & 0xfff6ffff;
    }
    if (((uVar3 & 0x200000) != 0) && (((uint)uStack_38 & 0x18) == 0)) {
      uStack_38._0_4_ = (uint)uStack_38 & 0xffdfffff;
    }
    if ((((uint)uStack_38 & 0x100000) != 0) && (((uint)uStack_38 & 0x10000) == 0)) {
      uStack_38._0_4_ = (uint)uStack_38 & 0xffefffff;
    }
  }
  else {
    uStack_38._0_4_ = uVar3 & 0xffc6ffff;
  }
  if (((uint)uStack_38 & 0x390000) == 0x80000) {
    uStack_38._0_4_ = (uint)uStack_38 & 0xfff7ffff;
  }
  if ((((uint)uStack_38 & 0x800) != 0) && (((uint)uStack_38 & 1) == 0)) {
    uStack_38._0_4_ = (uint)uStack_38 & 0xfffff7ff;
  }
  if (((uint)uStack_38 & 0x20000) != 0) {
    if ((((uint)uStack_38 & 8) == 0) && (((uint)uStack_38 & 0x12) != 0x12)) {
      uStack_38._0_4_ = (uint)uStack_38 & 0xfffdffff;
    }
    if (((uint)uStack_38 & 1) == 0) {
      uStack_38._0_4_ = (uint)uStack_38 & 0xfffdffff;
    }
  }
  if (((*(uint *)(param_1 + 0xbc) & uVar7) != 0 ||
       (*(uint *)(param_1 + 0xb8) & (uint)uStack_38) != 0) && (((uint)uStack_38 & 0x20000000) == 0))
  {
    uStack_38._0_4_ = (uint)uStack_38 & ~*(uint *)(param_1 + 0xb8);
    uVar7 = uVar7 & ~*(uint *)(param_1 + 0xbc);
  }
  uStack_38._4_4_ = uVar7 | 0x4000;
  if (*(int *)(*(int *)(param_1 + 0x130) + 0x58) == 0) {
    uStack_38._4_4_ = uVar7 & 0xffffbfff;
  }
  pcVar8 = *(char **)(param_1 + 100);
  if ((param_1 + 100 != pcVar8) && (iVar1 = *(int *)(pcVar8 + -0xc), iVar1 != 0)) {
    do {
      uVar7 = 0xf;
      do {
        uVar5 = 1 - uVar7 & 0x3f;
        uVar3 = 1 << (uVar7 & 0xff);
        uVar7 = 1 << (uVar7 - 0x20 & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        if ((uVar3 & *(uint *)(iVar1 + 0x98)) == 0 && (uVar7 & *(uint *)(iVar1 + 0x9c)) == 0) {
          if ((uVar3 & (uint)uStack_38) != 0 || (uVar7 & uStack_38._4_4_) != 0) {
            uStack_38._0_4_ = (uint)uStack_38 & ~uVar3;
            uStack_38._4_4_ = uStack_38._4_4_ & ~uVar7;
          }
        }
        uVar7 = 0x1f - LZCOUNT((0xffffffffU >> uVar5 | -1 << (0x20 - uVar5 & 0xff) |
                               0xffffffffU >> (uVar5 - 0x20 & 0xff)) & 0x8000);
      } while (-1 < (int)uVar7);
      pcVar8 = *(char **)pcVar8;
    } while ((param_1 + 100 != pcVar8) && (iVar1 = *(int *)(pcVar8 + -0xc), iVar1 != 0));
  }
  if (*(uint *)(param_1 + 0x8c) == uStack_38._4_4_ && *(uint *)(param_1 + 0x88) == (uint)uStack_38)
  {
    pcVar8 = *(char **)(param_1 + 0x6c);
    if (param_1 + 0x6c == pcVar8) {
      return 0;
    }
    iVar1 = *(int *)(pcVar8 + -0xc);
    pcVar8 = *(char **)pcVar8;
    if (iVar1 == 0) {
      return 0;
    }
    uStack_50 = 0;
    iStack_4c = -1;
LAB_c0629936:
    pcStack_5c = param_1 + 0x6c;
    do {
      uVar3 = uStack_38._4_4_;
      uVar7 = (uint)uStack_38;
      uVar5 = 0xf;
      do {
        uStack_30 = 1 << (uVar5 & 0xff);
        uStack_2c = 1U >> (0x20 - uVar5 & 0xff) | 1 << (uVar5 - 0x20 & 0xff);
        if (((uVar7 & uStack_30) == 0 && (uVar3 & uStack_2c) == 0) &&
           ((*(uint *)(iVar1 + 0x8c) & uStack_2c) != 0 || (*(uint *)(iVar1 + 0x88) & uStack_30) != 0
           )) {
          *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) & ~uStack_2c;
          *(uint *)(iVar1 + 0x98) = *(uint *)(iVar1 + 0x98) & ~uStack_30;
          netdev_update_features(iVar1);
          if ((uStack_2c & *(uint *)(iVar1 + 0x8c)) != 0 ||
              (uStack_30 & *(uint *)(iVar1 + 0x88)) != 0) {
            if (*param_1 == '\0') {
              pcStack_54 = "(unnamed net_device)";
            }
            else {
              pcVar2 = strchr(param_1,0x25);
              pcStack_54 = param_1;
              if (pcVar2 != (char *)0x0) {
                pcStack_54 = "(unnamed net_device)";
              }
            }
            uVar4 = (uint)(byte)param_1[0x2b0];
            if (uVar4 < 6) {
              pcVar2 = (&PTR_s__uninitialized__c06f7fc8)[uVar4];
            }
            else if (DAT_c0834810 == '\0') {
              DAT_c0834810 = '\x01';
              warn_slowpath_fmt("include/linux/netdevice.h",0x10fb,"%s: unknown reg_state %d\n",
                                param_1,uVar4);
              pcVar2 = " (unknown)";
            }
            else {
              pcVar2 = " (unknown)";
            }
            warn_slowpath_fmt("net/core/dev.c",0x1b21,
                              "netdevice: %s%s\nfailed to disable %pNF on %s!\n",pcStack_54,pcVar2,
                              &uStack_30,iVar1);
          }
        }
        uVar5 = 1 - uVar5 & 0x3f;
        uVar5 = 0x1f - LZCOUNT((0xffffffffU >> uVar5 | -1 << (0x20 - uVar5 & 0xff) |
                               0xffffffffU >> (uVar5 - 0x20 & 0xff)) & 0x8000);
      } while (-1 < (int)uVar5);
      if (pcStack_5c == pcVar8) break;
      iVar1 = *(int *)(pcVar8 + -0xc);
      pcVar8 = *(char **)pcVar8;
    } while (iVar1 != 0);
  }
  else {
    pcVar6 = *(code **)(*(int *)(param_1 + 0x130) + 0x9c);
    if (pcVar6 == (code *)0x0) {
      pcVar8 = *(char **)(param_1 + 0x6c);
      if (param_1 + 0x6c == pcVar8) {
        uStack_50 = 1;
        goto LAB_c0629a8e;
      }
      iVar1 = *(int *)(pcVar8 + -0xc);
      pcVar8 = *(char **)pcVar8;
      if (iVar1 == 0) {
        uStack_50 = 1;
        goto LAB_c0629a8e;
      }
      uStack_50 = 1;
      iStack_4c = 0;
      goto LAB_c0629936;
    }
    iStack_4c = (*pcVar6)(param_1,pcVar6,(uint)uStack_38,uStack_38._4_4_);
    if (iStack_4c < 0) {
      netdev_err(param_1,"set_features() failed (%d); wanted %pNF, left %pNF\n",iStack_4c,&uStack_38
                 ,param_1 + 0x88);
      return 0xffffffff;
    }
    pcVar8 = *(char **)(param_1 + 0x6c);
    if (param_1 + 0x6c == pcVar8) {
      uStack_50 = 1;
    }
    else {
      iVar1 = *(int *)(pcVar8 + -0xc);
      pcVar8 = *(char **)pcVar8;
      uStack_50 = 1;
      if (iVar1 != 0) goto LAB_c0629936;
    }
  }
  if (iStack_4c != 0) {
    return uStack_50;
  }
LAB_c0629a8e:
  *(uint *)(param_1 + 0x88) = (uint)uStack_38;
  *(uint *)(param_1 + 0x8c) = uStack_38._4_4_;
  return uStack_50;
}
