// 功能：实现 nl80211_associate：处理相关业务逻辑；调用 memset、FUN_0001e018、FUN_00020a28、mutex_lock、cfg80211_mlme_assoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nl80211_associate
// 地址：0x21010
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_associate(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 auStack_c8 [4];
  ushort *local_c4;
  int local_c0;
  int local_bc;
  undefined1 auStack_b8 [60];
  undefined1 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar6 = *(int **)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 0x1c);
  memset(auStack_c8,0,0xa0);
  iVar8 = *(int *)(param_2 + 0x14);
  puVar2 = *(ushort **)(iVar8 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar10 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return -0x16;
      }
      uVar3 = (uint)*(byte *)((int)puVar10 + 1);
      puVar10 = (ushort *)((int)puVar10 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return -0x16;
      }
    }
  }
  iVar4 = *(int *)(iVar8 + 0x18);
  if (((iVar4 != 0) && (*(int *)(iVar8 + 0xd0) != 0)) && (*(int *)(iVar8 + 0x98) != 0)) {
    if ((*(int *)(*piVar6 + 0x9c) == 0) ||
       (iVar8 = *(int *)(*(int *)(iVar7 + 0x1cc) + 4), iVar8 != 2 && iVar8 != 8)) {
      return -0x5f;
    }
    iVar8 = FUN_0001e018(piVar6 + 0x50);
    if (iVar8 != 0) {
      iVar9 = *(int *)(param_2 + 0x14);
      puVar10 = *(ushort **)(iVar9 + 0xd0);
      puVar2 = *(ushort **)(iVar9 + 0xa8);
      uVar1 = *puVar10;
      if (puVar2 != (ushort *)0x0) {
        local_c4 = puVar2 + 2;
        local_bc = *puVar2 - 4;
      }
      if (*(int *)(iVar9 + 0x108) != 0) {
        iVar5 = *(int *)(*(int *)(iVar9 + 0x108) + 4);
        if (iVar5 == 1) {
          local_7c = 1;
        }
        else if (iVar5 != 0) {
          return -0x16;
        }
      }
      if (*(int *)(iVar9 + 0x13c) != 0) {
        local_c0 = *(int *)(iVar9 + 0x13c) + 4;
      }
      if (*(int *)(iVar9 + 0x24c) != 0) {
        local_78 = local_78 | 1;
      }
      iVar5 = *(int *)(iVar9 + 0x250);
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x7c) != 0) {
          return -0x16;
        }
      }
      else {
        local_5a = *(undefined4 *)(iVar5 + 4);
        local_56 = *(undefined4 *)(iVar5 + 8);
        local_52 = *(undefined4 *)(iVar5 + 0xc);
        local_4e = *(undefined4 *)(iVar5 + 0x10);
        local_4a = *(undefined4 *)(iVar5 + 0x14);
        local_46 = *(undefined4 *)(iVar5 + 0x18);
        local_42 = *(undefined2 *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar9 + 0x7c);
        if (iVar5 != 0) {
          local_74 = *(undefined4 *)(iVar5 + 4);
          uStack_70 = *(undefined4 *)(iVar5 + 8);
          uStack_68 = *(undefined4 *)(iVar5 + 0x10);
          uStack_6c = *(undefined4 *)(iVar5 + 0xc);
          local_64 = *(undefined4 *)(iVar5 + 0x14);
          uStack_60 = *(undefined4 *)(iVar5 + 0x18);
          local_5c = *(undefined2 *)(iVar5 + 0x1c);
        }
      }
      if (*(int *)(iVar9 + 700) != 0) {
        local_78 = local_78 | 2;
      }
      iVar5 = *(int *)(iVar9 + 0x2c0);
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x274) != 0) {
          return -0x16;
        }
      }
      else {
        local_34 = *(undefined4 *)(iVar5 + 4);
        iVar11 = *(int *)(iVar9 + 0x274);
        uStack_30 = *(undefined4 *)(iVar5 + 8);
        uStack_2c = *(undefined4 *)(iVar5 + 0xc);
        if (iVar11 != 0) {
          local_40 = *(undefined4 *)(iVar11 + 4);
          uStack_3c = *(undefined4 *)(iVar11 + 8);
          uStack_38 = *(undefined4 *)(iVar11 + 0xc);
        }
      }
      if (*(int *)(iVar9 + 0x340) != 0) {
        if (((piVar6[0x5b] & 0x280000U) != 0x280000) &&
           (-1 < (int)((uint)*(byte *)(piVar6 + 0x5c) << 0x1e))) {
          return -0x16;
        }
        local_78 = local_78 | 4;
      }
      iVar9 = FUN_00020a28(piVar6,param_2,auStack_b8,1);
      if (iVar9 != 0) {
        return iVar9;
      }
      mutex_lock(*(int *)(iVar7 + 0x1cc) + 0x20);
      iVar8 = cfg80211_mlme_assoc(piVar6,iVar7,iVar8,(undefined4 *)(iVar4 + 4),puVar10 + 2,uVar1 - 4
                                  ,auStack_c8);
      if ((iVar8 == 0) && (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x1cc) + 0x68) = *(undefined4 *)(param_2 + 4);
        iVar9 = *(int *)(iVar7 + 0x1cc);
        *(undefined4 *)(iVar9 + 0x7c) = *(undefined4 *)(iVar4 + 4);
        *(undefined2 *)(iVar9 + 0x80) = *(undefined2 *)(iVar4 + 8);
      }
      mutex_unlock(*(int *)(iVar7 + 0x1cc) + 0x20);
      return iVar8;
    }
  }
  return -0x16;
}
