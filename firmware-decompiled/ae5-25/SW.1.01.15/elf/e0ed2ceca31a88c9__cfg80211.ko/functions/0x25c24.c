// 功能：实现 nl80211_set_coalesce：设置、写入或发送数据；调用 cfg80211_rdev_free_coalesce、__kmalloc、nla_parse、memcpy、kmemdup，操作全局量 DAT_0002e00c、LAB_00025eb0，根据条件分支处理，包含循环遍历。
// 名称：nl80211_set_coalesce
// 地址：0x25c24
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_coalesce(undefined4 param_1,int param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  size_t __n_00;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_68;
  int local_64;
  int local_50;
  uint local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  ushort *local_3c;
  undefined1 auStack_38 [4];
  ushort *local_34;
  ushort *local_30;
  int local_2c;

  piVar13 = *(int **)(param_2 + 0x18);
  iVar1 = 0;
  local_50 = 0;
  local_4c = 0;
  piVar6 = (int *)piVar13[0xdb];
  if ((piVar6 == (int *)0x0) || (*(int *)(*piVar13 + 0x154) == 0)) {
    return -0x5f;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2d8);
  if (puVar8 == (ushort *)0x0) {
    cfg80211_rdev_free_coalesce(piVar13);
    if (*(code **)(*piVar13 + 0x154) == (code *)0x0) {
      return 0;
    }
    (**(code **)(*piVar13 + 0x154))(piVar13 + 0x50,0);
    return 0;
  }
  if ((int)(*puVar8 - 4) < 4) {
    if (*piVar6 < 0) {
      return -0x16;
    }
    uVar9 = 0;
  }
  else {
    puVar10 = puVar8 + 2;
    uVar9 = 0;
    iVar1 = *puVar8 - 4;
    while (uVar4 = (uint)*puVar10, 3 < uVar4) {
      uVar5 = uVar4 + 3 & 0xfffffffc;
      iVar14 = iVar1 - uVar5;
      puVar10 = (ushort *)((int)puVar10 + uVar5);
      if ((iVar1 < (int)uVar4) || (uVar9 = uVar9 + 1, iVar1 = iVar14, iVar14 < 4)) break;
    }
    if (*piVar6 < (int)uVar9) {
      return -0x16;
    }
    if (uVar9 >> 0x1c != 0) {
      return -0xc;
    }
    iVar1 = uVar9 << 4;
  }
  local_50 = __kmalloc(iVar1,0x24080c0);
  if (local_50 == 0) {
    return -0xc;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2d8);
  iVar1 = *puVar8 - 4;
  local_4c = uVar9;
  if (3 < iVar1) {
    puVar8 = puVar8 + 2;
    iVar14 = 0;
    do {
      iVar3 = local_50;
      uVar9 = (uint)*puVar8;
      if ((uVar9 < 4) || (iVar1 < (int)uVar9)) break;
      iVar11 = piVar13[0xdb];
      iVar2 = nla_parse(auStack_48,3,puVar8 + 2,uVar9 - 4,&DAT_0002e00c);
      if (iVar2 != 0) goto LAB_00025eb0;
      iVar2 = iVar14 * 0x10;
      iVar12 = iVar3 + iVar2;
      if (local_44 == 0) {
        iVar7 = *(int *)(iVar3 + iVar2);
      }
      else {
        iVar7 = *(int *)(local_44 + 4);
        *(int *)(iVar3 + iVar2) = iVar7;
      }
      if (*(int *)(iVar11 + 4) < iVar7) {
LAB_00025eac:
        iVar2 = -0x16;
        goto LAB_00025eb0;
      }
      if (local_40 == 0) {
        uVar9 = *(uint *)(iVar12 + 4);
      }
      else {
        uVar9 = *(uint *)(local_40 + 4);
        *(uint *)(iVar12 + 4) = uVar9;
      }
      if ((1 < uVar9) || (local_3c == (ushort *)0x0)) goto LAB_00025eac;
      if (3 < (int)(*local_3c - 4)) {
        puVar10 = local_3c + 2;
        uVar9 = 0;
        iVar3 = *local_3c - 4;
        while (uVar4 = (uint)*puVar10, 3 < uVar4) {
          uVar5 = uVar4 + 3 & 0xfffffffc;
          iVar2 = iVar3 - uVar5;
          puVar10 = (ushort *)((int)puVar10 + uVar5);
          if ((iVar3 < (int)uVar4) || (uVar9 = uVar9 + 1, iVar3 = iVar2, iVar2 < 4)) break;
        }
        if (*(int *)(iVar11 + 8) < (int)uVar9) goto LAB_00025eac;
        if (uVar9 >> 0x1c == 0) {
          iVar3 = uVar9 << 4;
          goto LAB_00025d24;
        }
        *(undefined4 *)(iVar12 + 8) = 0;
        goto LAB_00025f14;
      }
      if (*(int *)(iVar11 + 8) < 0) goto LAB_00025eac;
      uVar9 = 0;
      iVar3 = 0;
LAB_00025d24:
      iVar3 = __kmalloc(iVar3,0x24080c0);
      *(int *)(iVar12 + 8) = iVar3;
      if (iVar3 == 0) goto LAB_00025f14;
      *(uint *)(iVar12 + 0xc) = uVar9;
      local_68 = *local_3c - 4;
      if (3 < local_68) {
        puVar10 = local_3c + 2;
        local_64 = 0;
        do {
          uVar9 = (uint)*puVar10;
          if ((uVar9 < 4) || (local_68 < (int)uVar9)) break;
          nla_parse(auStack_38,3,puVar10 + 2,uVar9 - 4,&DAT_0002df54);
          if ((local_34 == (ushort *)0x0) || (local_30 == (ushort *)0x0)) goto LAB_00025eac;
          uVar9 = *local_30 + 3;
          __n_00 = *local_30 - 4;
          __n = (int)uVar9 >> 3;
          if (((*local_34 - 4 != uVar9 >> 3) || (*(int *)(iVar11 + 0xc) < (int)__n_00)) ||
             ((int)__n_00 < *(int *)(iVar11 + 0x10))) goto LAB_00025eac;
          iVar3 = 0;
          if (local_2c != 0) {
            iVar3 = *(int *)(local_2c + 4);
          }
          if (*(int *)(iVar11 + 0x14) < iVar3) goto LAB_00025eac;
          iVar2 = local_64 * 0x10;
          *(int *)(*(int *)(iVar12 + 8) + iVar2 + 0xc) = iVar3;
          __dest = (void *)__kmalloc(__n_00 + __n,0x24000c0);
          if (__dest == (void *)0x0) goto LAB_00025f14;
          *(void **)(*(int *)(iVar12 + 8) + iVar2) = __dest;
          local_64 = local_64 + 1;
          memcpy(__dest,local_34 + 2,__n);
          *(void **)(*(int *)(iVar12 + 8) + iVar2 + 4) = (void *)((int)__dest + __n);
          *(size_t *)(*(int *)(iVar12 + 8) + iVar2 + 8) = __n_00;
          memcpy((void *)((int)__dest + __n),local_30 + 2,__n_00);
          uVar9 = *puVar10 + 3 & 0xfffffffc;
          puVar10 = (ushort *)((int)puVar10 + uVar9);
          local_68 = local_68 - uVar9;
        } while (3 < local_68);
      }
      iVar14 = iVar14 + 1;
      uVar9 = *puVar8 + 3 & 0xfffffffc;
      iVar1 = iVar1 - uVar9;
      puVar8 = (ushort *)((int)puVar8 + uVar9);
    } while (3 < iVar1);
  }
  iVar2 = -0x20c;
  if ((*(code **)(*piVar13 + 0x154) != (code *)0x0) &&
     (iVar2 = (**(code **)(*piVar13 + 0x154))(piVar13 + 0x50,&local_50), iVar2 == 0)) {
    iVar1 = kmemdup(&local_50,8,0x24000c0);
    if (iVar1 != 0) {
      cfg80211_rdev_free_coalesce(piVar13);
      piVar13[0x45] = iVar1;
      return 0;
    }
LAB_00025f14:
    iVar2 = -0xc;
  }
LAB_00025eb0:
  if (0 < (int)local_4c) {
    iVar1 = 0;
    do {
      iVar14 = local_50 + iVar1 * 0x10;
      if (0 < *(int *)(iVar14 + 0xc)) {
        iVar3 = 0;
        do {
          iVar11 = iVar3 * 0x10;
          iVar3 = iVar3 + 1;
          kfree(*(undefined4 *)(*(int *)(iVar14 + 8) + iVar11));
        } while (iVar3 < *(int *)(iVar14 + 0xc));
      }
      iVar1 = iVar1 + 1;
      kfree(*(undefined4 *)(iVar14 + 8));
    } while (iVar1 < (int)local_4c);
  }
  kfree(local_50);
  return iVar2;
}
