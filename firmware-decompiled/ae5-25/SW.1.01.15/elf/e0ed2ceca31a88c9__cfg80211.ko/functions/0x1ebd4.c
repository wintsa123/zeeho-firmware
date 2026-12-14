// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __memzero、ieee80211_hdrlen，操作全局量 LAB_0001ecde，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ebd4
// 地址：0x1ebd4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ebd4(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;

  puVar2 = *(ushort **)(param_1 + 0x3c);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0x1fc);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0x200);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  __memzero(param_2,0x30);
  puVar2 = *(ushort **)(param_1 + 0x38);
  if (puVar2 == (ushort *)0x0) {
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) {
      return 0xffffffea;
    }
  }
  else {
    uVar1 = *puVar2;
    if ((uVar1 - 4 < 0x24) || (iVar4 = ieee80211_hdrlen(puVar2[2]), iVar4 != 0x18)) {
      return 0xffffffea;
    }
    iVar4 = uVar1 - 0x28;
    puVar5 = puVar2 + 0x14;
    puVar6 = (ushort *)((int)puVar5 + iVar4);
    while ((1 < iVar4 && ((int)(*(byte *)((int)puVar5 + 1) + 2) <= iVar4))) {
      puVar5 = (ushort *)((int)puVar5 + *(byte *)((int)puVar5 + 1) + 2);
      iVar4 = (int)puVar6 - (int)puVar5;
    }
    if (puVar6 != puVar5) {
      return 0xffffffea;
    }
    *param_2 = puVar2 + 2;
    iVar4 = **(ushort **)(param_1 + 0x38) - 4;
    param_2[6] = iVar4;
    if (iVar4 == 0) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) goto LAB_0001ecde;
  }
  param_2[1] = iVar4 + 4;
  param_2[7] = **(ushort **)(param_1 + 0x3c) - 4;
LAB_0001ecde:
  if (*(int *)(param_1 + 0xa8) != 0) {
    param_2[2] = *(int *)(param_1 + 0xa8) + 4;
    param_2[8] = **(ushort **)(param_1 + 0xa8) - 4;
  }
  if (*(int *)(param_1 + 0x1fc) != 0) {
    param_2[3] = *(int *)(param_1 + 0x1fc) + 4;
    param_2[9] = **(ushort **)(param_1 + 0x1fc) - 4;
  }
  if (*(int *)(param_1 + 0x200) != 0) {
    param_2[4] = *(int *)(param_1 + 0x200) + 4;
    param_2[10] = **(ushort **)(param_1 + 0x200) - 4;
  }
  if (*(int *)(param_1 + 0x244) == 0) {
    return 0;
  }
  param_2[5] = *(int *)(param_1 + 0x244) + 4;
  param_2[0xb] = **(ushort **)(param_1 + 0x244) - 4;
  return 0;
}
