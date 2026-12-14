// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a172、CARRY4、FUN_0000a2b6、FUN_000181c0、FUN_00019258，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003e448，根据条件分支处理。
// 名称：FUN_00019754
// 地址：0x19754
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00019754(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *local_70;
  undefined4 local_68 [3];
  undefined1 *local_5c;
  undefined1 auStack_58 [12];
  undefined4 *local_4c;
  undefined4 auStack_48 [3];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;
  undefined4 uStack_18;

  uStack_18 = param_4;
  FUN_0000a172(param_1[1]);
  uVar5 = param_2[6];
  iVar6 = param_2[7];
  uVar4 = param_1[0xc];
  uVar7 = param_1[0x10];
  param_1[0xc] = uVar5 + uVar4;
  param_1[0xd] = iVar6 + param_1[0xd] + (uint)CARRY4(uVar5,uVar4);
  uVar5 = param_2[8];
  iVar6 = param_2[9];
  uVar4 = param_1[0xe];
  param_1[0xe] = uVar5 + uVar4;
  param_1[0xf] = iVar6 + param_1[0xf] + (uint)CARRY4(uVar5,uVar4);
  uVar4 = param_2[10];
  iVar6 = param_2[0xb];
  param_1[0x10] = uVar4 + uVar7;
  param_1[0x11] = iVar6 + param_1[0x11] + (uint)CARRY4(uVar4,uVar7);
  uVar4 = param_2[0xc];
  iVar6 = param_2[0xd];
  uVar5 = param_1[0x12];
  param_1[0x12] = uVar4 + uVar5;
  param_1[0x13] = iVar6 + param_1[0x13] + (uint)CARRY4(uVar4,uVar5);
  if ((int *)param_1[0x14] == param_2) {
    param_1[0x14] = *param_2;
  }
  if ((int *)param_1[0x14] == param_2) {
    param_1[0x14] = 0;
  }
  else {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
  }
  if (DAT_0003e448 == '\0') {
    if (param_1[0x14] == 0) {
      bVar1 = false;
      if ((param_1[0xd] == 0 && param_1[0xc] == 0) && (param_1[2] == 0)) {
        bVar1 = true;
        param_1[2] = 1;
      }
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  FUN_0000a2b6(param_1[1]);
  if (!bVar1) {
    return;
  }
  iVar6 = FUN_000181c0();
  iVar6 = *(int *)(iVar6 + 4);
  *(undefined1 *)(iVar6 + 0x38) = 1;
  FUN_0000a172(&DAT_0003e420);
  FUN_0000a172(param_1[1]);
  if (((param_1[0x14] != 0) || (param_1[0xc] != 0 || param_1[0xd] != 0)) || (param_1[2] != 1)) {
    param_1[2] = param_1[2] + -1;
    FUN_0000a2b6(param_1[1]);
    FUN_00019258(iVar6);
    return;
  }
  FUN_00029328(&DAT_0003e42c,*param_1,0,0);
  FUN_00019258(iVar6);
  FUN_0000a2b6(param_1[1]);
  puVar8 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)((uint)puVar8 & ~DAT_0003ef20);
  if (puVar10 == puVar8) {
    FUN_0002f14c(puVar10);
    goto LAB_00019522;
  }
  puVar11 = (undefined1 *)((uint)((int)puVar8 - (int)puVar10) >> 0xc);
  uVar4 = puVar10[((int)puVar11 - DAT_0003ef2c) * 3 + 8];
  if ((uVar4 & 2) == 0) {
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 != (undefined1 *)0x0) goto LAB_00019394;
    puVar12 = auStack_48;
    local_70 = &DAT_0003e498;
    puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar12);
    if (puVar2 != (undefined1 *)0x0) goto LAB_00019394;
    puVar2 = (undefined1 *)FUN_0001f448(8);
    uVar5 = uVar4;
    local_3c = puVar2;
    if (puVar2 == (undefined1 *)0x0) goto LAB_00019368;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    iVar6 = FUN_0000e88c(DAT_0003ef54,puVar2);
    if (iVar6 == 0) goto LAB_0001938a;
    goto LAB_0001937e;
  }
  uVar5 = uVar4 & 0xfffff000;
  if (uVar5 <= DAT_0003ef50) {
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 == (undefined1 *)0x0) {
      puVar11 = auStack_38;
      puVar12 = &DAT_0003e498;
      puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar11);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = (undefined1 *)FUN_0001f448(8);
        local_2c = puVar2;
        if (puVar2 == (undefined1 *)0x0) goto LAB_00019368;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        iVar6 = FUN_0000e88c(DAT_0003ef54,puVar2);
        if (iVar6 != 0) goto LAB_0001937e;
        FUN_0001f37e(&DAT_0003e498,puVar11);
      }
    }
    uVar7 = *(uint *)(puVar2 + 4);
    if (uVar7 < 4) {
      if (uVar7 == 1) goto LAB_00019510;
      uVar7 = FUN_0001ee40(uVar7,0);
    }
    if (uVar7 != 0) {
      iVar6 = (uVar4 >> 0xc) + 0x1e;
      if (DAT_0003e3d4 != '\0') {
        FUN_00008f78(puVar8,0x5a,uVar5);
      }
      iVar9 = iVar6 * 0x18 + uVar7;
      if (*(uint *)(iVar9 + 0x30) == *(uint *)(DAT_0003ef48 + iVar6 * 4)) {
        FUN_0001e740(iVar9 + 0x20,iVar6,*(uint *)(iVar9 + 0x30) >> 1,uVar7);
      }
      *(undefined4 **)(*(int *)(iVar9 + 0x34) + *(int *)(iVar9 + 0x30) * 4) = puVar8;
      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
      iVar6 = *(int *)(uVar7 + 0x14) + 1;
      *(int *)(uVar7 + 0x14) = iVar6;
      if (iVar6 == 0x109) goto LAB_0001950a;
      goto LAB_00019522;
    }
  }
LAB_00019510:
  FUN_00025ad0(*puVar10,puVar10,puVar8);
LAB_00019522:
  do {
    puVar8 = (undefined4 *)((uint)param_1 & ~DAT_0003ef20);
    if (puVar8 == param_1) {
      FUN_0002f14c(param_1);
      return;
    }
    puVar11 = (undefined1 *)((uint)((int)param_1 - (int)puVar8) >> 0xc);
    uVar4 = puVar8[((int)puVar11 - DAT_0003ef2c) * 3 + 8];
    if ((uVar4 & 2) != 0) {
      uVar5 = uVar4 & 0xfffff000;
      if (DAT_0003ef50 < uVar5) goto LAB_000196f6;
      puVar10 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar10 == (undefined4 *)0x0) {
        puVar11 = auStack_58;
        puVar12 = &DAT_0003e498;
        puVar10 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar11);
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)FUN_0001f448(8);
          puVar2 = (undefined1 *)0x0;
          local_4c = puVar10;
          if (puVar10 == (undefined4 *)0x0) goto LAB_00019368;
          *(undefined1 *)puVar10 = 0;
          puVar10[1] = 0;
          iVar6 = FUN_0000e88c(DAT_0003ef54,puVar10);
          puVar2 = (undefined1 *)0x0;
          if (iVar6 != 0) goto LAB_0001937e;
          FUN_0001f37e(&DAT_0003e498,puVar11);
        }
      }
      uVar7 = puVar10[1];
      if (uVar7 < 4) {
        if (uVar7 == 1) goto LAB_000196f6;
        uVar7 = FUN_0001ee40(uVar7,0);
      }
      if (uVar7 == 0) {
LAB_000196f6:
        FUN_00025ad0(*puVar8,puVar8,param_1);
        return;
      }
      iVar6 = (uVar4 >> 0xc) + 0x1e;
      if (DAT_0003e3d4 != '\0') {
        FUN_00008f78(param_1,0x5a,uVar5);
      }
      iVar13 = iVar6 * 0x18 + uVar7;
      iVar9 = iVar13 + 0x20;
      uVar4 = *(uint *)(iVar13 + 0x30);
      if (uVar4 == *(uint *)(DAT_0003ef48 + iVar6 * 4)) {
        FUN_0001e740(iVar9,iVar6,uVar4 >> 1,uVar7);
      }
      goto LAB_000196d2;
    }
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 != (undefined1 *)0x0) {
LAB_000195aa:
      uVar7 = *(uint *)(puVar2 + 4);
      if (uVar7 < 4) {
        if (uVar7 == 1) goto LAB_00019602;
        uVar7 = FUN_0001ee40(uVar7,0);
      }
      if (uVar7 != 0) {
        uVar4 = (uVar4 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(param_1,&DAT_0003e628 + uVar4 * 0x10);
        }
        iVar6 = uVar4 * 0x18 + uVar7;
        iVar9 = iVar6 + 0x20;
        uVar5 = *(uint *)(iVar6 + 0x30);
        if (uVar5 == *(uint *)(DAT_0003ef48 + uVar4 * 4)) {
          FUN_0001e5a8(iVar9,uVar4,uVar5 >> 1,uVar7);
        }
LAB_000196d2:
        *(undefined4 **)(*(int *)(iVar9 + 0x14) + *(int *)(iVar9 + 0x10) * 4) = param_1;
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
        iVar6 = *(int *)(uVar7 + 0x14) + 1;
        *(int *)(uVar7 + 0x14) = iVar6;
        if (iVar6 == 0x109) {
          FUN_0001e888(uVar7);
          return;
        }
        return;
      }
LAB_00019602:
      FUN_00025a10(*puVar8,puVar8,param_1,puVar11);
      return;
    }
    puVar10 = local_68;
    local_70 = &DAT_0003e498;
    puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
    if (puVar2 != (undefined1 *)0x0) goto LAB_000195aa;
    puVar2 = (undefined1 *)FUN_0001f448(8);
    puVar12 = (undefined4 *)0x0;
    uVar5 = uVar4;
    local_5c = puVar2;
    if (puVar2 == (undefined1 *)0x0) {
LAB_00019368:
      pcVar3 = "<jemalloc>: Error allocating TSD for tcache\n";
    }
    else {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      iVar6 = FUN_0000e88c(DAT_0003ef54,puVar2);
      puVar12 = (undefined4 *)0x0;
      if (iVar6 == 0) {
        FUN_0001f37e(&DAT_0003e498,puVar10);
        goto LAB_000195aa;
      }
LAB_0001937e:
      pcVar3 = "<jemalloc>: Error setting TSD for tcache\n";
    }
    FUN_0001f598(pcVar3);
    FUN_0000d860();
    uVar4 = uVar5;
LAB_0001938a:
    FUN_0001f37e(local_70,puVar12);
LAB_00019394:
    uVar7 = *(uint *)(puVar2 + 4);
    if (uVar7 < 4) {
      if (uVar7 != 1) {
        uVar7 = FUN_0001ee40(uVar7,0);
        goto LAB_000193a4;
      }
    }
    else {
LAB_000193a4:
      if (uVar7 != 0) {
        uVar4 = (uVar4 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(puVar8,&DAT_0003e628 + uVar4 * 0x10);
        }
        iVar6 = uVar4 * 0x18 + uVar7;
        if (*(uint *)(iVar6 + 0x30) == *(uint *)(DAT_0003ef48 + uVar4 * 4)) {
          FUN_0001e5a8(iVar6 + 0x20,uVar4,*(uint *)(iVar6 + 0x30) >> 1,uVar7);
        }
        *(undefined4 **)(*(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) * 4) = puVar8;
        *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
        iVar6 = *(int *)(uVar7 + 0x14) + 1;
        *(int *)(uVar7 + 0x14) = iVar6;
        if (iVar6 == 0x109) {
LAB_0001950a:
          FUN_0001e888(uVar7);
        }
        goto LAB_00019522;
      }
    }
    FUN_00025a10(*puVar10,puVar10,puVar8,puVar11);
  } while( true );
}
