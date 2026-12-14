// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000282e4、FUN_0002ef94、FUN_0002f0e0、FUN_0000e878、FUN_0001f320，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef00，根据条件分支处理。
// 名称：FUN_00029328
// 地址：0x29328
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_00029328(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined1 auStack_88 [12];
  undefined1 *local_7c;
  undefined1 auStack_78 [12];
  undefined1 *local_6c;
  undefined4 auStack_68 [3];
  undefined1 *local_5c;
  undefined1 auStack_58 [12];
  undefined1 *local_4c;
  undefined4 auStack_48 [3];
  undefined4 *local_3c;
  undefined4 auStack_38 [3];
  undefined4 *local_2c;

  iVar1 = FUN_000282e4();
  if (iVar1 == -1) {
    return 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1[6] + iVar1 * 8);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1[6] + iVar1 * 8 + 4);
  }
  *(undefined4 *)(param_1[6] + iVar1 * 8) = 0;
  *(undefined4 *)(iVar1 * 8 + param_1[6] + 4) = 0;
  iVar1 = param_1[1];
  puVar10 = (undefined1 *)param_1[3];
  param_1[1] = iVar1 - 1U;
  if ((iVar1 - 1U >> ((uint)(puVar10 + 1) & 0xff) != 0) || (puVar10 <= (undefined1 *)param_1[2])) {
    return 0;
  }
  puVar11 = (undefined4 *)(8 << ((uint)(puVar10 + 2) & 0xff));
  puVar14 = (undefined4 *)((uint)((int)puVar11 + 0x3f) & 0xffffffc0);
  if (puVar14 < puVar11) {
    return 0;
  }
  if (DAT_0003ef00 < puVar14) {
    puVar14 = (undefined4 *)((uint)((int)puVar11 + 0xfff) & 0xfffff000);
    if (puVar14 < puVar11) {
      return 0;
    }
    if ((undefined4 *)0xffffefff < puVar14) {
      return 0;
    }
    if (DAT_0003ef00 < puVar14) {
      puVar14 = (undefined4 *)((uint)((int)puVar14 + DAT_0003ef20) & ~DAT_0003ef20);
    }
  }
  else if (puVar14 < (undefined4 *)0xe01) {
    puVar14 = *(undefined4 **)
               (&DAT_00035180 + (uint)(byte)(&DAT_00035200)[(uint)((int)puVar14 + -1) >> 3] * 4);
  }
  else {
    puVar14 = (undefined4 *)((uint)((int)puVar14 + 0xfff) & 0xfffff000);
  }
  if (puVar14 == (undefined4 *)0x0) {
    return 0;
  }
  if (DAT_0003ef00 < puVar14) {
    if (DAT_0003ef1c < 0x40) {
      iVar1 = FUN_0002ef94(0,puVar14,0x40,1);
    }
    else {
      iVar1 = FUN_0002f0e0(0,puVar14,1);
    }
    goto LAB_00029656;
  }
  if (puVar14 < (undefined4 *)0xe01) {
    puVar11 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
    if (puVar11 != (undefined4 *)0x0) goto LAB_00029484;
    puVar9 = auStack_38;
    puVar12 = &DAT_0003e498;
    puVar11 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
    if (puVar11 != (undefined4 *)0x0) goto LAB_00029484;
    puVar11 = (undefined4 *)FUN_0001f448(8);
    local_2c = puVar11;
    if (puVar11 == (undefined4 *)0x0) goto LAB_00029452;
    *(undefined1 *)puVar11 = 0;
    puVar11[1] = 0;
    iVar1 = FUN_0000e88c(DAT_0003ef54,puVar11);
    if (iVar1 == 0) goto LAB_0002947c;
    goto LAB_0002946e;
  }
  if (puVar14 <= DAT_0003ef50) {
    puVar11 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
    if (puVar11 == (undefined4 *)0x0) {
      puVar9 = auStack_48;
      puVar12 = &DAT_0003e498;
      puVar11 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)FUN_0001f448(8);
        local_3c = puVar11;
        if (puVar11 == (undefined4 *)0x0) goto LAB_00029452;
        *(undefined1 *)puVar11 = 0;
        puVar11[1] = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar11);
        if (iVar1 != 0) goto LAB_0002946e;
        FUN_0001f37e(&DAT_0003e498,puVar9);
      }
    }
    uVar3 = puVar11[1];
    if (uVar3 < 4) {
      if (uVar3 == 1) goto LAB_00029628;
      uVar3 = FUN_0001ee40(uVar3,1);
    }
    if (uVar3 != 0) {
      uVar15 = (uint)((int)puVar14 + 0xfff) & 0xfffff000;
      iVar1 = (((uint)((int)puVar14 + 0xfff) >> 0xc) + 0x1e) * 0x18 + uVar3;
      puVar7 = (uint *)(iVar1 + 0x20);
      if (*(int *)(iVar1 + 0x30) == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
      }
      else {
        iVar5 = *(int *)(iVar1 + 0x30) + -1;
        *(int *)(iVar1 + 0x30) = iVar5;
        if (iVar5 < *(int *)(iVar1 + 0x28)) {
          *(int *)(iVar1 + 0x28) = iVar5;
        }
        iVar1 = *(int *)(*(int *)(iVar1 + 0x34) + iVar5 * 4);
        if (iVar1 != 0) goto LAB_000295fc;
      }
      iVar1 = FUN_000254c4(*(undefined4 *)(uVar3 + 0x10),uVar15,1);
      if (iVar1 != 0) goto LAB_0002960e;
      return 0;
    }
  }
LAB_00029628:
  uVar4 = FUN_000284f0();
  iVar1 = FUN_000254c4(uVar4,puVar14,1);
LAB_00029656:
  if (iVar1 == 0) {
    return 0;
  }
LAB_0002965e:
  puVar14 = (undefined4 *)param_1[6];
  param_1[6] = iVar1;
  param_1[3] = puVar10 + -1;
  iVar1 = FUN_0002846c(param_1,puVar14);
  if (iVar1 == 0) {
    param_1 = (undefined4 *)((uint)puVar14 & ~DAT_0003ef20);
    puVar11 = (undefined4 *)0x0;
    if (param_1 == puVar14) {
      FUN_0002f14c(param_1);
      return 0;
    }
    puVar10 = (undefined1 *)((uint)((int)puVar14 - (int)param_1) >> 0xc);
    puVar8 = (undefined4 *)param_1[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
    if (((uint)puVar8 & 2) != 0) {
      puVar9 = (undefined4 *)((uint)puVar8 & 0xfffff000);
      if (DAT_0003ef50 < puVar9) goto LAB_00029876;
      puVar6 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if (puVar6 == (undefined1 *)0x0) {
        puVar10 = auStack_58;
        puVar6 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)FUN_0001f448(8);
          puVar12 = &DAT_0003e498;
          local_4c = puVar6;
          if (puVar6 == (undefined1 *)0x0) goto LAB_00029452;
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 4) = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar6);
          if (iVar1 != 0) goto LAB_0002946e;
          FUN_0001f37e(&DAT_0003e498,puVar10);
        }
      }
      uVar3 = *(uint *)(puVar6 + 4);
      if (uVar3 < 4) {
        if (uVar3 == 1) goto LAB_00029876;
        uVar3 = FUN_0001ee40(uVar3,0);
      }
      if (uVar3 == 0) {
LAB_00029876:
        FUN_00025ad0(*param_1,param_1,puVar14);
        return 0;
      }
      iVar1 = ((uint)puVar8 >> 0xc) + 0x1e;
      if (DAT_0003e3d4 != '\0') {
        FUN_00008f78(puVar14,0x5a,puVar9);
      }
      iVar5 = iVar1 * 0x18 + uVar3;
      if (*(uint *)(iVar5 + 0x30) == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
        FUN_0001e740(iVar5 + 0x20,iVar1,*(uint *)(iVar5 + 0x30) >> 1,uVar3);
      }
      *(undefined4 **)(*(int *)(iVar5 + 0x34) + *(int *)(iVar5 + 0x30) * 4) = puVar14;
      *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) + 1;
      iVar1 = *(int *)(uVar3 + 0x14) + 1;
      *(int *)(uVar3 + 0x14) = iVar1;
      if (iVar1 != 0x109) {
        return 0;
      }
      goto LAB_00029870;
    }
    puVar6 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_68);
      if (puVar6 == (undefined1 *)0x0) {
        puVar6 = (undefined1 *)FUN_0001f448(8);
        puVar9 = puVar8;
        puVar12 = auStack_68;
        local_5c = puVar6;
        if (puVar6 == (undefined1 *)0x0) goto LAB_00029452;
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar6);
        if (iVar1 != 0) goto LAB_0002946e;
        FUN_0001f37e(&DAT_0003e498,auStack_68);
      }
    }
    uVar3 = *(uint *)(puVar6 + 4);
    if (uVar3 < 4) {
      if (uVar3 == 1) goto LAB_00029780;
      uVar3 = FUN_0001ee40(uVar3,0);
    }
    if (uVar3 != 0) {
      uVar15 = ((uint)puVar8 & 0xfff) >> 4;
      if (DAT_0003e3d4 != '\0') {
        FUN_0002535c(puVar14,&DAT_0003e628 + uVar15 * 0x10);
      }
      iVar1 = uVar15 * 0x18 + uVar3;
      if (*(uint *)(iVar1 + 0x30) == *(uint *)(DAT_0003ef48 + uVar15 * 4)) {
        FUN_0001e5a8(iVar1 + 0x20,uVar15,*(uint *)(iVar1 + 0x30) >> 1,uVar3);
      }
      *(undefined4 **)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30) * 4) = puVar14;
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
      iVar1 = *(int *)(uVar3 + 0x14) + 1;
      *(int *)(uVar3 + 0x14) = iVar1;
      if (iVar1 != 0x109) {
        return 0;
      }
LAB_00029870:
      FUN_0001e888(uVar3);
      return 0;
    }
LAB_00029780:
    FUN_00025a10(*param_1,param_1,puVar14,puVar10);
    return 0;
  }
  puVar11 = (undefined4 *)param_1[6];
  puVar9 = (undefined4 *)((uint)puVar11 & ~DAT_0003ef20);
  if (puVar9 == puVar11) {
    FUN_0002f14c(puVar9);
    goto LAB_00029ab0;
  }
  uVar3 = (uint)((int)puVar11 - (int)puVar9) >> 0xc;
  puVar8 = (undefined4 *)puVar9[(uVar3 - DAT_0003ef2c) * 3 + 8];
  if (((uint)puVar8 & 2) != 0) {
    puVar12 = (undefined4 *)((uint)puVar8 & 0xfffff000);
    if (puVar12 <= DAT_0003ef50) {
      puVar6 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if ((puVar6 == (undefined1 *)0x0) &&
         (puVar6 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_78), puVar6 == (undefined1 *)0x0
         )) {
        puVar6 = (undefined1 *)FUN_0001f448(8);
        local_6c = puVar6;
        if (puVar6 == (undefined1 *)0x0) goto LAB_00029452;
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar6);
        if (iVar1 != 0) goto LAB_0002946e;
        FUN_0001f37e(&DAT_0003e498,auStack_78);
      }
      uVar15 = *(uint *)(puVar6 + 4);
      if (uVar15 < 4) {
        if (uVar15 == 1) goto LAB_00029a9c;
        uVar15 = FUN_0001ee40(uVar15,0);
      }
      if (uVar15 != 0) {
        iVar1 = ((uint)puVar8 >> 0xc) + 0x1e;
        if (DAT_0003e3d4 != '\0') {
          FUN_00008f78(puVar11,0x5a,puVar12);
        }
        iVar16 = iVar1 * 0x18 + uVar15;
        iVar5 = iVar16 + 0x20;
        uVar3 = *(uint *)(iVar16 + 0x30);
        if (uVar3 == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
          FUN_0001e740(iVar5,iVar1,uVar3 >> 1,uVar15);
        }
LAB_00029a6c:
        *(undefined4 **)(*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10) * 4) = puVar11;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
        iVar1 = *(int *)(uVar15 + 0x14) + 1;
        *(int *)(uVar15 + 0x14) = iVar1;
        if (iVar1 == 0x109) {
          FUN_0001e888(uVar15);
        }
        goto LAB_00029ab0;
      }
    }
LAB_00029a9c:
    FUN_00025ad0(*puVar9,puVar9,puVar11);
LAB_00029ab0:
    param_1[6] = puVar14;
    param_1[3] = puVar10;
    return 0;
  }
  puVar6 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if ((puVar6 != (undefined1 *)0x0) ||
     (puVar6 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_88), puVar6 != (undefined1 *)0x0)) {
LAB_00029928:
    uVar15 = *(uint *)(puVar6 + 4);
    if (uVar15 < 4) {
      if (uVar15 != 1) {
        uVar15 = FUN_0001ee40(uVar15,0);
        goto LAB_00029938;
      }
    }
    else {
LAB_00029938:
      if (uVar15 != 0) {
        uVar3 = ((uint)puVar8 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(puVar11,&DAT_0003e628 + uVar3 * 0x10);
        }
        iVar1 = uVar3 * 0x18 + uVar15;
        iVar5 = iVar1 + 0x20;
        uVar13 = *(uint *)(iVar1 + 0x30);
        if (uVar13 == *(uint *)(DAT_0003ef48 + uVar3 * 4)) {
          FUN_0001e5a8(iVar5,uVar3,uVar13 >> 1,uVar15);
        }
        goto LAB_00029a6c;
      }
    }
    FUN_00025a10(*puVar9,puVar9,puVar11,uVar3);
    goto LAB_00029ab0;
  }
  puVar6 = (undefined1 *)FUN_0001f448(8);
  puVar12 = puVar8;
  local_7c = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
LAB_00029452:
    pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
  }
  else {
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    iVar1 = FUN_0000e88c(DAT_0003ef54,puVar6);
    if (iVar1 == 0) {
      FUN_0001f37e(&DAT_0003e498,auStack_88);
      goto LAB_00029928;
    }
LAB_0002946e:
    pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
  }
  FUN_0001f598(pcVar2);
  FUN_0000d860();
LAB_0002947c:
  FUN_0001f37e(puVar12,puVar9);
LAB_00029484:
  uVar3 = puVar11[1];
  if (uVar3 < 4) {
    if (uVar3 == 1) goto LAB_00029518;
    uVar3 = FUN_0001ee40(uVar3,1);
  }
  if (uVar3 == 0) goto LAB_00029518;
  uVar13 = (uint)(byte)(&DAT_00035200)[(uint)((int)puVar14 + -1) >> 3];
  iVar1 = uVar13 * 0x18 + uVar3;
  uVar15 = *(uint *)(&DAT_00035180 + uVar13 * 4);
  puVar7 = (uint *)(iVar1 + 0x20);
  if (*(int *)(iVar1 + 0x30) == 0) {
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
LAB_000294e0:
    iVar1 = FUN_0001e574(uVar3,puVar7,uVar13);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x30) + -1;
    *(int *)(iVar1 + 0x30) = iVar5;
    if (iVar5 < *(int *)(iVar1 + 0x28)) {
      *(int *)(iVar1 + 0x28) = iVar5;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 0x34) + iVar5 * 4);
    if (iVar1 == 0) goto LAB_000294e0;
  }
  if (DAT_0003e3d4 != '\0') {
    FUN_0002533c(iVar1,&DAT_0003e628 + uVar13 * 0x10,1);
  }
LAB_000295fc:
  FUN_00008f78(iVar1,0,uVar15);
  uVar15 = *puVar7;
  *puVar7 = uVar15 + 1;
  puVar7[1] = puVar7[1] + (uint)(0xfffffffe < uVar15);
LAB_0002960e:
  iVar5 = *(int *)(uVar3 + 0x14) + 1;
  *(int *)(uVar3 + 0x14) = iVar5;
  if (iVar5 == 0x109) {
    FUN_0001e888(uVar3);
  }
  goto LAB_0002965e;
LAB_00029518:
  uVar4 = FUN_000284f0();
  iVar1 = FUN_000253b4(uVar4,puVar14,1);
  goto LAB_00029656;
}
