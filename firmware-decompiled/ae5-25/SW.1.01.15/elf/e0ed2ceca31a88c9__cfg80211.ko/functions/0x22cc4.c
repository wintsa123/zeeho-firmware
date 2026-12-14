// 功能：实现 nl80211_authenticate：处理相关业务逻辑；调用 FUN_00022824、FUN_0001e018、mutex_lock、cfg80211_mlme_auth、mutex_unlock，操作全局量 LAB_00022df8，根据条件分支处理，包含循环遍历。
// 名称：nl80211_authenticate
// 地址：0x22cc4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_authenticate(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_48 [2];
  int local_40;
  int local_38;
  int local_34;
  int local_30;

  iVar9 = *(int *)(param_2 + 0x14);
  piVar8 = *(int **)(param_2 + 0x18);
  iVar11 = *(int *)(param_2 + 0x1c);
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar3 = puVar2 + 2;
    for (iVar6 = *puVar2 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar7) {
      if (iVar6 < 2) {
        return -0x16;
      }
      uVar7 = (uint)*(byte *)((int)puVar3 + 1);
      puVar3 = (ushort *)((int)puVar3 + uVar7 + 2);
      if (iVar6 + -2 < (int)uVar7) {
        return -0x16;
      }
    }
  }
  if ((((*(int *)(iVar9 + 0x18) != 0) && (*(int *)(iVar9 + 0xd4) != 0)) &&
      (*(int *)(iVar9 + 0xd0) != 0)) && (*(int *)(iVar9 + 0x98) != 0)) {
    iVar9 = FUN_00022824(param_2,local_48);
    if (iVar9 != 0) {
      return iVar9;
    }
    if (local_34 < 0) {
      local_48[0] = 0;
      local_40 = 0;
    }
    else {
      if (1 < local_30 + 1U) {
        return -0x16;
      }
      if (local_48[0] == 0) {
        return -0x16;
      }
      if (local_40 == 0) {
        return -0x16;
      }
      if (local_38 == 0xfac01) {
        if (local_40 != 5) {
          return -0x16;
        }
      }
      else if (local_38 != 0xfac05 || local_40 != 0xd) {
        return -0x16;
      }
      if (3 < local_34) {
        return -0x16;
      }
      if (piVar8[0x66] < 1) {
        return -0x16;
      }
      iVar9 = 0;
      piVar5 = (int *)(piVar8[0x67] + -4);
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar9 = iVar9 + 1;
        if (local_38 == *piVar5) break;
        if (iVar9 == piVar8[0x66]) {
          return -0x16;
        }
      }
    }
    if ((*(int *)(*piVar8 + 0x98) == 0) ||
       (iVar9 = *(int *)(*(int *)(iVar11 + 0x1cc) + 4), iVar9 != 2 && iVar9 != 8)) {
      return -0x5f;
    }
    iVar6 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
    iVar9 = FUN_0001e018(piVar8 + 0x50,*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x98));
    if (iVar9 == 0) {
      return -0x16;
    }
    iVar4 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar4 + 0xa8);
    if (puVar2 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
      iVar12 = 0;
    }
    else {
      puVar3 = puVar2 + 2;
      iVar12 = *puVar2 - 4;
    }
    uVar7 = *(uint *)(*(int *)(iVar4 + 0xd4) + 4);
    if (4 < uVar7) {
      return -0x16;
    }
    if (piVar8[0x5b] << 0x1a < 0) {
      if (uVar7 == 4) {
        puVar2 = *(ushort **)(iVar4 + 0x270);
        if (puVar2 == (ushort *)0x0) {
          return -0x16;
        }
        puVar10 = puVar2 + 2;
        iVar13 = *puVar2 - 4;
        if (iVar13 < 4) {
          return -0x16;
        }
        goto LAB_00022df8;
      }
    }
    else if (uVar7 == 4) {
      return -0x16;
    }
    if (*(int *)(iVar4 + 0x270) == 0) {
      puVar10 = (ushort *)0x0;
      iVar13 = 0;
LAB_00022df8:
      if (*(int *)(iVar4 + 0x17c) == 0) {
        puVar2 = *(ushort **)(iVar4 + 0xd0);
        uVar1 = *puVar2;
        mutex_lock(*(int *)(iVar11 + 0x1cc) + 0x20);
        iVar9 = cfg80211_mlme_auth(piVar8,iVar11,iVar9,uVar7,iVar6 + 4,puVar2 + 2,uVar1 - 4,puVar3,
                                   iVar12,local_48[0],local_40,local_34,puVar10,iVar13);
        mutex_unlock(*(int *)(iVar11 + 0x1cc) + 0x20);
        return iVar9;
      }
      return 0;
    }
  }
  return -0x16;
}
