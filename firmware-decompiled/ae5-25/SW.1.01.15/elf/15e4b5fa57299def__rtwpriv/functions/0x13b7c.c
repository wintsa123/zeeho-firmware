// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4d4、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for thread_a…"，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_00013b7c
// 地址：0x13b7c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00013b7c(undefined4 *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *local_50;
  undefined1 auStack_48 [12];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  local_50 = &DAT_0003ef20;
  puVar6 = (undefined4 *)((uint)param_1 & ~DAT_0003ef20);
  if (puVar6 == param_1) {
    uVar10 = FUN_0002f4d4();
  }
  else {
    uVar10 = (puVar6[(((uint)((int)param_1 - (int)puVar6) >> 0xc) - DAT_0003ef2c) * 3 + 8] & 0xfff)
             >> 4;
    if (uVar10 == 0xff) {
      uVar10 = puVar6[(((uint)((int)param_1 - (int)puVar6) >> 0xc) - DAT_0003ef2c) * 3 + 8] &
               0xfffff000;
    }
    else {
      uVar10 = *(uint *)(&DAT_00035180 + uVar10 * 4);
    }
  }
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef58);
  if (puVar1 != (undefined1 *)0x0) goto LAB_00013c40;
  puVar5 = auStack_38;
  puVar6 = (undefined4 *)&DAT_0003e3d8;
  puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e3d8,puVar5);
  if (puVar1 != (undefined1 *)0x0) goto LAB_00013c40;
  puVar1 = (undefined1 *)FUN_0001f448(0x18);
  local_2c = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    iVar11 = FUN_0000e88c(DAT_0003ef58,puVar1);
    if (iVar11 == 0) goto LAB_00013c36;
    pcVar2 = "<jemalloc>: Error setting TSD for thread_allocated\n";
  }
LAB_00013c2e:
  FUN_0001f598(pcVar2);
  FUN_0000d860();
LAB_00013c36:
  FUN_0001f37e(puVar6,puVar5);
LAB_00013c40:
  uVar7 = *(uint *)(puVar1 + 0x10);
  *(uint *)(puVar1 + 0x10) = uVar7 + uVar10;
  *(uint *)(puVar1 + 0x14) = *(int *)(puVar1 + 0x14) + (uint)CARRY4(uVar7,uVar10);
  if (DAT_0003e3ec != 0) {
    FUN_0001bd3c(param_1);
    return;
  }
  puVar8 = (undefined4 *)((uint)param_1 & ~*local_50);
  if (puVar8 == param_1) {
    FUN_0002f14c(param_1);
    return;
  }
  puVar1 = (undefined1 *)((uint)((int)param_1 - (int)puVar8) >> 0xc);
  uVar7 = puVar8[((int)puVar1 - DAT_0003ef2c) * 3 + 8];
  if ((uVar7 & 2) != 0) {
    uVar10 = uVar7 & 0xfffff000;
    if (DAT_0003ef50 < uVar10) goto LAB_00013e32;
    puVar5 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar5 == (undefined1 *)0x0) {
      puVar1 = auStack_38;
      puVar6 = &DAT_0003e498;
      puVar5 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar1);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)FUN_0001f448(8);
        local_2c = puVar5;
        if (puVar5 == (undefined1 *)0x0) goto LAB_00013cc2;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        iVar11 = FUN_0000e88c(DAT_0003ef54,puVar5);
        if (iVar11 != 0) goto LAB_00013cdc;
        FUN_0001f37e(&DAT_0003e498,puVar1);
      }
    }
    uVar4 = *(uint *)(puVar5 + 4);
    if (uVar4 < 4) {
      if (uVar4 == 1) goto LAB_00013e32;
      uVar4 = FUN_0001ee40(uVar4,0);
    }
    if (uVar4 == 0) {
LAB_00013e32:
      FUN_00025ad0(*puVar8,puVar8,param_1);
      return;
    }
    iVar11 = (uVar7 >> 0xc) + 0x1e;
    if (DAT_0003e3d4 != '\0') {
      FUN_00008f78(param_1,0x5a,uVar10);
    }
    iVar12 = iVar11 * 0x18 + uVar4;
    iVar9 = iVar12 + 0x20;
    uVar10 = *(uint *)(iVar12 + 0x30);
    if (uVar10 == *(uint *)(DAT_0003ef48 + iVar11 * 4)) {
      FUN_0001e740(iVar9,iVar11,uVar10 >> 1,uVar4);
    }
    goto LAB_00013e0e;
  }
  puVar3 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if (puVar3 != (undefined1 *)0x0) goto LAB_00013cec;
  puVar5 = auStack_48;
  puVar3 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar5);
  if (puVar3 != (undefined1 *)0x0) goto LAB_00013cec;
  puVar3 = (undefined1 *)FUN_0001f448(8);
  puVar6 = (undefined4 *)0x0;
  uVar10 = uVar7;
  local_3c = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
LAB_00013cc2:
    local_50 = &DAT_0003ef54;
    pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
    goto LAB_00013c2e;
  }
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  iVar11 = FUN_0000e88c(DAT_0003ef54,puVar3);
  puVar6 = (undefined4 *)0x0;
  if (iVar11 != 0) {
LAB_00013cdc:
    local_50 = &DAT_0003ef54;
    pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
    goto LAB_00013c2e;
  }
  FUN_0001f37e(&DAT_0003e498,puVar5);
LAB_00013cec:
  uVar4 = *(uint *)(puVar3 + 4);
  if (uVar4 < 4) {
    if (uVar4 == 1) goto LAB_00013d42;
    uVar4 = FUN_0001ee40(uVar4,0);
  }
  if (uVar4 != 0) {
    uVar10 = (uVar7 & 0xfff) >> 4;
    if (DAT_0003e3d4 != '\0') {
      FUN_0002535c(param_1,&DAT_0003e628 + uVar10 * 0x10);
    }
    iVar11 = uVar10 * 0x18 + uVar4;
    iVar9 = iVar11 + 0x20;
    uVar7 = *(uint *)(iVar11 + 0x30);
    if (uVar7 == *(uint *)(DAT_0003ef48 + uVar10 * 4)) {
      FUN_0001e5a8(iVar9,uVar10,uVar7 >> 1,uVar4);
    }
LAB_00013e0e:
    *(undefined4 **)(*(int *)(iVar9 + 0x14) + *(int *)(iVar9 + 0x10) * 4) = param_1;
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
    iVar11 = *(int *)(uVar4 + 0x14) + 1;
    *(int *)(uVar4 + 0x14) = iVar11;
    if (iVar11 == 0x109) {
      FUN_0001e888(uVar4);
      return;
    }
    return;
  }
LAB_00013d42:
  FUN_00025a10(*puVar8,puVar8,param_1,puVar1);
  return;
}
