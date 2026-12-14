// 功能：实现 nl80211_join_mesh：处理相关业务逻辑；调用 memcpy、FUN_0001e5d8、FUN_00017f20、cfg80211_validate_beacon_int、nla_parse，操作全局量 LAB_0002054a、DAT_0002df94，根据条件分支处理，包含循环遍历。
// 名称：nl80211_join_mesh
// 地址：0x2041c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_join_mesh(undefined4 param_1,int param_2)

{
  short *psVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_128 [4];
  int local_124;
  int local_120;
  ushort *local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined1 auStack_104 [11];
  undefined1 local_f9;
  int *local_bc [4];
  short *local_ac;
  char local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  ushort *local_a0;
  char local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  bool local_99;
  byte local_98;
  undefined2 local_96;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [112];

  iVar5 = *(int *)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  memcpy(auStack_104,default_mesh_config,0x48);
  memcpy(local_bc,&default_mesh_setup,0xa4);
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x8c) != 0) {
    iVar3 = FUN_0001e5d8(param_2,auStack_104,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  psVar1 = *(short **)(iVar3 + 0x60);
  if (psVar1 == (short *)0x0) {
    return -0x16;
  }
  if (*psVar1 == 4) {
    return -0x16;
  }
  local_ac = psVar1 + 2;
  local_a8 = (char)*psVar1 + -4;
  if (*(int *)(iVar3 + 0x1ac) != 0) {
    iVar3 = FUN_00017f20(iVar5,auStack_94,*(undefined4 *)(*(int *)(iVar3 + 0x1ac) + 4));
    if (iVar3 == 0) {
      return -0x16;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar3 + 0x30) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar3 + 0x30) + 4);
    local_96 = (undefined2)uVar4;
    iVar3 = cfg80211_validate_beacon_int(iVar5,uVar4 & 0xffff);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  if ((*(int *)(iVar3 + 0x34) != 0) &&
     (local_98 = *(byte *)(*(int *)(iVar3 + 0x34) + 4), 99 < local_98 - 1)) {
    return -0x16;
  }
  puVar2 = *(ushort **)(iVar3 + 0x1c0);
  if (puVar2 == (ushort *)0x0) {
LAB_0002054a:
    if (local_99 == false) {
      iVar7 = *(int *)(iVar3 + 0x98);
      goto joined_r0x00020554;
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x18);
    iVar3 = nla_parse(auStack_128,8,puVar2 + 2,*puVar2 - 4,&DAT_0002df94);
    if (iVar3 != 0) {
      return -0x16;
    }
    if (local_110 != 0) {
      if (*(char *)(local_110 + 4) == '\0') {
        local_a7 = 1;
      }
      else {
        local_a7 = 0xff;
      }
    }
    if (local_124 != 0) {
      if (*(char *)(local_124 + 4) == '\0') {
        local_a6 = 1;
      }
      else {
        local_a6 = 0xff;
      }
    }
    if (local_120 != 0) {
      if (*(char *)(local_120 + 4) == '\0') {
        local_a5 = 1;
      }
      else {
        local_a5 = 0xff;
      }
    }
    if (local_11c != (ushort *)0x0) {
      local_a0 = local_11c + 2;
      iVar3 = *local_11c - 4;
      if (iVar3 != 0) {
        if (iVar3 < 2) {
          return -0x16;
        }
        puVar2 = local_a0;
        while( true ) {
          uVar4 = (uint)*(byte *)((int)puVar2 + 1);
          puVar2 = (ushort *)((int)puVar2 + uVar4 + 2);
          if (iVar3 + -2 < (int)uVar4) {
            return -0x16;
          }
          iVar3 = (iVar3 + -2) - uVar4;
          if (iVar3 == 0) break;
          if (iVar3 < 2) {
            return -0x16;
          }
        }
      }
      local_9c = (char)*local_11c + -4;
    }
    if ((local_10c != 0) && (-1 < *(int *)(iVar7 + 0x16c) << 0xf)) {
      return -0x16;
    }
    local_99 = local_10c != 0;
    local_9b = local_118 != 0;
    local_9a = local_114 != 0;
    if ((bool)local_9a) {
      local_99 = true;
      if (local_108 == 0) {
        iVar3 = *(int *)(param_2 + 0x14);
        goto LAB_000205e4;
      }
    }
    else {
      if (local_108 == 0) {
        iVar3 = *(int *)(param_2 + 0x14);
        goto LAB_0002054a;
      }
      if (local_10c == 0) {
        return -0x16;
      }
    }
    local_a4 = *(undefined1 *)(local_108 + 4);
    iVar3 = *(int *)(param_2 + 0x14);
  }
LAB_000205e4:
  local_f9 = 0;
  iVar7 = *(int *)(iVar3 + 0x98);
joined_r0x00020554:
  if (iVar7 == 0) {
    local_bc[0] = (int *)0x0;
    if (*(int *)(iVar3 + 0x90) != 0) {
      return -0x16;
    }
  }
  else {
    iVar3 = FUN_0001e034(iVar5,param_2,local_bc);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar3 + 0x90);
    if (puVar2 != (ushort *)0x0) {
      if (local_bc[0] == (int *)0x0) {
        return -0x16;
      }
      iVar3 = ieee80211_get_ratemask
                        (*(undefined4 *)(iVar5 + *local_bc[0] * 4 + 0x204),puVar2 + 2,*puVar2 - 4,
                         auStack_88);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar3 + 0x168) != 0) {
    iVar3 = FUN_0001e890(param_2,auStack_84);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_bc[0] == (int *)0x0) {
      return -0x16;
    }
    iVar3 = FUN_0002035c(iVar5,*local_bc[0],auStack_84);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = cfg80211_join_mesh(iVar5,uVar6,local_bc,auStack_104);
  return iVar3;
}
