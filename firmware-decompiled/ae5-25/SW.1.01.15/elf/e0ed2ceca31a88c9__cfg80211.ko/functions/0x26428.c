// 功能：实现 nl80211_trigger_scan：解析输入并执行相应处理流程；调用 ieee80211_get_num_supported_channels、FUN_00017e54、__kmalloc、__ieee80211_get_channel、memcpy，操作全局量 LAB_000266cc、LAB_000264c4，根据条件分支处理，包含循环遍历。
// 名称：nl80211_trigger_scan
// 地址：0x26428
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_trigger_scan(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;

  iVar13 = *(int *)(param_2 + 0x14);
  piVar11 = *(int **)(param_2 + 0x18);
  iVar12 = *(int *)(param_2 + 0x1c);
  puVar1 = *(ushort **)(iVar13 + 0xa8);
  if (puVar1 != (ushort *)0x0) {
    puVar10 = puVar1 + 2;
    for (iVar8 = *puVar1 - 4; iVar8 != 0; iVar8 = (iVar8 + -2) - uVar16) {
      if (iVar8 < 2) {
        return -0x16;
      }
      uVar16 = (uint)*(byte *)((int)puVar10 + 1);
      puVar10 = (ushort *)((int)puVar10 + uVar16 + 2);
      if (iVar8 + -2 < (int)uVar16) {
        return -0x16;
      }
    }
  }
  piVar14 = piVar11 + 0x50;
  if ((*(int *)(iVar12 + 4) == 0xc) || (*(int *)(*piVar11 + 0x90) == 0)) {
    return -0x5f;
  }
  if ((piVar11[0x23] != 0) || (piVar11[0x24] != 0)) {
    return -0x10;
  }
  if (*(int *)(iVar13 + 0xb0) == 0) {
    iVar8 = ieee80211_get_num_supported_channels(piVar14);
    iVar13 = *(int *)(param_2 + 0x14);
  }
  else {
    iVar8 = FUN_00017e54();
    if (iVar8 == 0) {
      return -0x16;
    }
  }
  puVar1 = *(ushort **)(iVar13 + 0xb4);
  if ((puVar1 == (ushort *)0x0) || ((int)(*puVar1 - 4) < 4)) {
    puVar1 = *(ushort **)(iVar13 + 0xa8);
    iVar15 = 0;
    if (puVar1 == (ushort *)0x0) goto LAB_000266cc;
LAB_000264c4:
    uVar16 = *puVar1 - 4;
    if (*(ushort *)(piVar11 + 0x62) < uVar16) {
      return -0x16;
    }
  }
  else {
    puVar10 = puVar1 + 2;
    iVar15 = 0;
    iVar4 = *puVar1 - 4;
    while (uVar16 = (uint)*puVar10, 3 < uVar16) {
      uVar5 = uVar16 + 3 & 0xfffffffc;
      iVar9 = iVar4 - uVar5;
      puVar10 = (ushort *)((int)puVar10 + uVar5);
      if ((iVar4 < (int)uVar16) || (iVar15 = iVar15 + 1, iVar4 = iVar9, iVar9 < 4)) break;
    }
    if ((int)(uint)*(byte *)(piVar11 + 0x61) < iVar15) {
      return -0x16;
    }
    puVar1 = *(ushort **)(iVar13 + 0xa8);
    if (puVar1 != (ushort *)0x0) goto LAB_000264c4;
LAB_000266cc:
    uVar16 = 0;
  }
  piVar2 = (int *)__kmalloc(iVar8 * 4 + 0x68 + iVar15 * 0x21 + uVar16,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  if (iVar15 == 0) {
    piVar2[1] = 0;
    if (uVar16 != 0) {
      piVar2[4] = (int)(piVar2 + iVar8 + 0x19);
    }
LAB_00026512:
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xb0);
    if (puVar1 == (ushort *)0x0) goto LAB_0002656a;
LAB_0002651a:
    iVar13 = *puVar1 - 4;
    if (3 < iVar13) {
      puVar1 = puVar1 + 2;
      iVar8 = 0;
      do {
        if ((*puVar1 < 4) || (iVar13 < (int)(uint)*puVar1)) break;
        iVar4 = __ieee80211_get_channel(piVar14,*(undefined4 *)(puVar1 + 2));
        if (iVar4 == 0) goto LAB_0002652e;
        bVar17 = -1 < *(int *)(iVar4 + 8) << 0x1f;
        if (bVar17) {
          piVar2[iVar8 + 0x19] = iVar4;
        }
        if (bVar17) {
          iVar8 = iVar8 + 1;
        }
        uVar16 = *puVar1 + 3 & 0xfffffffc;
        iVar13 = iVar13 - uVar16;
        puVar1 = (ushort *)((int)puVar1 + uVar16);
      } while (3 < iVar13);
      goto LAB_000265b0;
    }
  }
  else {
    piVar2[1] = iVar15;
    *piVar2 = (int)(piVar2 + iVar8 + 0x19);
    if (uVar16 == 0) goto LAB_00026512;
    piVar2[4] = iVar15 * 0x21 + (int)(piVar2 + iVar8 + 0x19);
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xb0);
    if (puVar1 != (ushort *)0x0) goto LAB_0002651a;
LAB_0002656a:
    iVar8 = 0;
    piVar3 = piVar11 + 0x81;
    do {
      piVar7 = piVar3 + 1;
      piVar6 = (int *)*piVar3;
      if ((piVar6 != (int *)0x0) && (0 < piVar6[3])) {
        iVar13 = 0;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar9 = *piVar6 + iVar13;
          iVar13 = iVar13 + 0x34;
          bVar17 = -1 < *(int *)(iVar9 + 8) << 0x1f;
          if (bVar17) {
            piVar2[iVar8 + 0x19] = iVar9;
          }
          piVar6 = (int *)*piVar3;
          if (bVar17) {
            iVar8 = iVar8 + 1;
          }
        } while (iVar4 < piVar6[3]);
      }
      piVar3 = piVar7;
    } while (piVar11 + 0x84 != piVar7);
LAB_000265b0:
    if (iVar8 != 0) {
      iVar13 = *(int *)(param_2 + 0x14);
      piVar2[2] = iVar8;
      if (iVar15 != 0) {
        iVar8 = **(ushort **)(iVar13 + 0xb4) - 4;
        if (3 < iVar8) {
          puVar1 = *(ushort **)(iVar13 + 0xb4) + 2;
          iVar13 = 0;
          do {
            uVar16 = (uint)*puVar1;
            if (uVar16 < 4) break;
            iVar15 = iVar13 * 0x21;
            iVar13 = iVar13 + 1;
            if (iVar8 < (int)uVar16) break;
            if (0x20 < (int)(uVar16 - 4)) goto LAB_0002652e;
            *(char *)(*piVar2 + iVar15 + 0x20) = (char)(uVar16 - 4);
            memcpy((void *)(iVar15 + *piVar2),puVar1 + 2,*puVar1 - 4);
            uVar16 = *puVar1 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar16;
            puVar1 = (ushort *)((int)puVar1 + uVar16);
          } while (3 < iVar8);
          iVar13 = *(int *)(param_2 + 0x14);
        }
      }
      if (*(ushort **)(iVar13 + 0xa8) != (ushort *)0x0) {
        __n = **(ushort **)(iVar13 + 0xa8) - 4;
        piVar2[5] = __n;
        memcpy((void *)piVar2[4],(void *)(*(int *)(iVar13 + 0xa8) + 4),__n);
        iVar13 = *(int *)(param_2 + 0x14);
      }
      piVar7 = piVar2 + 8;
      piVar3 = piVar11 + 0x81;
      do {
        piVar6 = piVar3 + 1;
        if (*piVar3 != 0) {
          *piVar7 = (1 << (*(uint *)(*piVar3 + 0x10) & 0xff)) + -1;
        }
        piVar7 = piVar7 + 1;
        piVar3 = piVar6;
      } while (piVar11 + 0x84 != piVar6);
      puVar1 = *(ushort **)(iVar13 + 500);
      if ((puVar1 != (ushort *)0x0) && (iVar8 = *puVar1 - 4, 3 < iVar8)) {
        puVar1 = puVar1 + 2;
        do {
          uVar16 = (uint)*puVar1;
          if ((uVar16 < 4) || (iVar8 < (int)uVar16)) break;
          uVar5 = puVar1[1] & 0xffff3fff;
          if (2 < uVar5) goto LAB_0002652e;
          if (piVar11[uVar5 + 0x81] != 0) {
            iVar13 = ieee80211_get_ratemask
                               (piVar11[uVar5 + 0x81],puVar1 + 2,uVar16 - 4,piVar2 + uVar5 + 8);
            if (iVar13 != 0) goto LAB_00026532;
            uVar16 = (uint)*puVar1;
          }
          uVar16 = uVar16 + 3 & 0xfffffffc;
          iVar8 = iVar8 - uVar16;
          puVar1 = (ushort *)((int)puVar1 + uVar16);
        } while (3 < iVar8);
        iVar13 = *(int *)(param_2 + 0x14);
      }
      if (*(int *)(iVar13 + 0x3ac) == 0) {
LAB_00026660:
        if (*(int *)(iVar13 + 0x278) != 0) {
          iVar8 = *(int *)(*(int *)(iVar13 + 0x278) + 4);
          piVar2[7] = iVar8;
          if ((iVar8 << 0x1f < 0) && (-1 < piVar11[0x5b] << 0x19)) goto LAB_0002668c;
          if (iVar8 << 0x1c < 0) {
            if ((-1 < piVar11[0x5b] << 2) || (*(int *)(iVar12 + 0x8c) != 0)) goto LAB_0002668c;
            iVar13 = FUN_0001d740(iVar13,piVar2 + 0xc,(int)piVar2 + 0x36);
            if (iVar13 != 0) goto LAB_00026532;
            iVar13 = *(int *)(param_2 + 0x14);
          }
        }
        *(bool *)((int)piVar2 + 0x61) = *(int *)(iVar13 + 0x21c) != 0;
        iVar8 = *(int *)(iVar13 + 0x3d4);
        if ((iVar8 == 0) &&
           ((piVar2[7] << 0x1c < 0 || (iVar8 = *(int *)(iVar13 + 0x18), iVar8 == 0)))) {
          piVar2[0xf] = -1;
          *(undefined2 *)(piVar2 + 0x10) = 0xffff;
        }
        else {
          piVar2[0xf] = *(int *)(iVar8 + 4);
          *(undefined2 *)(piVar2 + 0x10) = *(undefined2 *)(iVar8 + 8);
        }
        piVar2[0xb] = iVar12;
        iVar13 = jiffies;
        piVar2[0x11] = (int)piVar14;
        piVar2[0x12] = iVar13;
        piVar11[0x23] = (int)piVar2;
        iVar13 = (**(code **)(*piVar11 + 0x90))(piVar14,piVar2);
        if (iVar13 == 0) {
          nl80211_send_scan_start(piVar11,iVar12);
          if (*(int *)(iVar12 + 0x10) == 0) {
            return 0;
          }
          disableIRQinterrupts();
          piVar11 = *(int **)(*(int *)(iVar12 + 0x10) + 0x29c);
          *piVar11 = *piVar11 + 1;
          return 0;
        }
      }
      else {
        if ((int)((uint)*(byte *)(piVar11 + 0x5c) << 0x1a) < 0) {
          *(undefined2 *)(piVar2 + 6) = *(undefined2 *)(*(int *)(iVar13 + 0x3ac) + 4);
          *(bool *)((int)piVar2 + 0x1a) = *(int *)(iVar13 + 0x3b0) != 0;
          goto LAB_00026660;
        }
LAB_0002668c:
        iVar13 = -0x5f;
      }
      goto LAB_00026532;
    }
  }
LAB_0002652e:
  iVar13 = -0x16;
LAB_00026532:
  piVar11[0x23] = 0;
  kfree(piVar2);
  return iVar13;
}
