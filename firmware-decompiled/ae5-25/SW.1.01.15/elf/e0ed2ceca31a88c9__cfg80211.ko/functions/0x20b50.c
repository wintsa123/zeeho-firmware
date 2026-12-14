// 功能：实现 nl80211_start_ap：初始化、分配或创建对象并建立所需关联；调用 __memzero、FUN_0001ebd4、cfg80211_validate_beacon_int、FUN_00020a28、FUN_0001e034，操作全局量 LAB_00020d12，根据条件分支处理，包含循环遍历。
// 名称：nl80211_start_ap
// 地址：0x20b50
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_start_ap(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [48];
  undefined4 local_104;
  undefined4 local_100;
  ushort *local_fc;
  uint local_f8;
  uint local_f4;
  undefined1 auStack_f0 [60];
  undefined1 local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  byte local_a4;
  byte local_a3;
  uint local_a0;
  undefined1 local_9c;
  undefined1 auStack_98 [108];
  uint local_2c;

  piVar8 = *(int **)(param_2 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar7 = *(int *)(iVar9 + 0x1cc);
  if (*(int *)(iVar7 + 4) != 3 && *(int *)(iVar7 + 4) != 9) {
    return 0xffffffa1;
  }
  if (*(int *)(*piVar8 + 0x2c) == 0) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar7 + 0xb8) != 0) {
    return 0xffffff8e;
  }
  __memzero(&local_144,0x11c);
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    return 0xffffffea;
  }
  uVar3 = FUN_0001ebd4(iVar2,auStack_134);
  if (uVar3 != 0) {
    return uVar3;
  }
  local_104 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x30) + 4);
  local_100 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x34) + 4);
  uVar3 = cfg80211_validate_beacon_int(piVar8);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  puVar4 = *(ushort **)(iVar2 + 0xd0);
  if (puVar4 != (ushort *)0x0) {
    local_fc = puVar4 + 2;
    local_f8 = *puVar4 - 4;
    if (0x1f < *puVar4 - 5) {
      return 0xffffffea;
    }
  }
  if ((*(int *)(iVar2 + 0x1f8) != 0) &&
     (local_f4 = *(uint *)(*(int *)(iVar2 + 0x1f8) + 4), 2 < local_f4)) {
    return 0xffffffea;
  }
  local_b4 = *(int *)(iVar2 + 0x118) != 0;
  if (*(int *)(iVar2 + 0xd4) == 0) {
    local_b0 = 5;
  }
  else {
    local_b0 = *(uint *)(*(int *)(iVar2 + 0xd4) + 4);
    if (3 < local_b0) {
      return 0xffffffea;
    }
  }
  uVar3 = FUN_00020a28(piVar8,param_2,auStack_f0,5);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 600) != 0) {
    if (-1 < piVar8[0x5b] << 0x1d) {
      return 0xffffffa1;
    }
    local_a8 = (uint)*(ushort *)(*(int *)(iVar2 + 600) + 4);
  }
  if (*(int *)(iVar2 + 0x288) != 0) {
    if (*(int *)(*(int *)(iVar9 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    local_a4 = *(byte *)(*(int *)(iVar2 + 0x288) + 4);
    if ((int)((uint)local_a4 << 0x18) < 0) {
      return 0xffffffea;
    }
    if ((local_a4 != 0) && (-1 < piVar8[0x5b] << 0x14)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x28c) != 0) {
    if (*(int *)(*(int *)(iVar9 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x28c) + 4);
    if (1 < bVar1) {
      return 0xffffffea;
    }
    local_a3 = bVar1 & 1;
    if ((bVar1 != 0) && (-1 < piVar8[0x5b] << 0x13)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x98) == 0) {
    if (*(int *)(iVar7 + 0x90) == 0) {
      piVar5 = (int *)piVar8[0xd8];
      while( true ) {
        if (piVar8 + 0xd8 == piVar5) {
          return 0xffffffea;
        }
        if ((piVar5[-1] == 3 || piVar5[-1] == 9) && (piVar5[0x22] != 0)) break;
        piVar5 = (int *)*piVar5;
      }
      local_144 = (undefined4 *)piVar5[0x22];
      uStack_140 = piVar5[0x23];
      uStack_13c = piVar5[0x24];
      uStack_138 = piVar5[0x25];
    }
    else {
      local_144 = *(undefined4 **)(iVar7 + 0x90);
      uStack_140 = *(undefined4 *)(iVar7 + 0x94);
      uStack_13c = *(undefined4 *)(iVar7 + 0x98);
      uStack_138 = *(undefined4 *)(iVar7 + 0x9c);
    }
  }
  else {
    uVar3 = FUN_0001e034(piVar8,param_2,&local_144);
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  piVar5 = piVar8 + 0x50;
  iVar2 = cfg80211_reg_can_beacon_relax(piVar5,&local_144,*(undefined4 *)(iVar7 + 4));
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x168) != 0) {
    uVar3 = FUN_0001e890(param_2,auStack_98);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_0002035c(piVar8,*local_144,auStack_98);
    if (uVar3 != 0) {
      return uVar3;
    }
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x354) == 0) {
    local_ac = 0;
  }
  else {
    local_ac = (uint)*(byte *)(*(int *)(iVar2 + 0x354) + 4);
    if (local_ac == 1) {
      iVar6 = piVar8[0x5b] << 7;
    }
    else {
      if (local_ac != 2) {
        if (local_ac != 0) {
          return 0xffffffea;
        }
        goto LAB_00020d12;
      }
      iVar6 = piVar8[0x5b] << 6;
    }
    if (-1 < iVar6) {
      return 0xffffffea;
    }
  }
LAB_00020d12:
  local_9c = *(int *)(iVar2 + 0x388) != 0;
  if (((bool)local_9c) && (piVar8[0x83] == 0)) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar2 + 0x294) != 0) {
    local_a0 = FUN_0001d614(piVar5,param_2);
    if (0xfffff000 < local_a0) {
      return local_a0;
    }
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x414) != 0) {
    local_2c = local_2c | 1;
  }
  mutex_lock(iVar7 + 0x20);
  uVar3 = (**(code **)(*piVar8 + 0x2c))(piVar5,iVar9,&local_144);
  if (uVar3 == 0) {
    *(undefined4 **)(iVar7 + 0x90) = local_144;
    *(undefined4 *)(iVar7 + 0x94) = uStack_140;
    *(undefined4 *)(iVar7 + 0x98) = uStack_13c;
    *(undefined4 *)(iVar7 + 0x9c) = uStack_138;
    *(undefined4 *)(iVar7 + 0xb8) = local_104;
    *(undefined4 **)(iVar7 + 0xa0) = local_144;
    *(undefined4 *)(iVar7 + 0xa4) = uStack_140;
    *(undefined4 *)(iVar7 + 0xa8) = uStack_13c;
    *(undefined4 *)(iVar7 + 0xac) = uStack_138;
    *(char *)(iVar7 + 0x56) = (char)local_f8;
    memcpy((void *)(iVar7 + 0x36),local_fc,local_f8 & 0xff);
  }
  mutex_unlock(iVar7 + 0x20);
  kfree(local_a0);
  return uVar3;
}
