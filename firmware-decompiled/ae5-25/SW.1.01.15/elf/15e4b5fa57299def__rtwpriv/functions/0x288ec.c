// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f14c、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0001f598，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_000288ec
// 地址：0x288ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000288ec(int param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_4c;
  undefined1 auStack_48 [12];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  puVar6 = *(undefined4 **)(param_1 + 0x18);
  puVar7 = (undefined4 *)((uint)puVar6 & ~DAT_0003ef20);
  if (puVar7 == puVar6) {
    FUN_0002f14c(puVar7);
    return;
  }
  puVar10 = (undefined1 *)((uint)((int)puVar6 - (int)puVar7) >> 0xc);
  uVar9 = puVar7[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
  if ((uVar9 & 2) == 0) {
    puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar1 == (undefined1 *)0x0) {
      puVar4 = auStack_48;
      local_4c = &DAT_0003e498;
      puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar4);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = (undefined1 *)FUN_0001f448(8);
        uVar5 = uVar9;
        local_3c = puVar1;
        if (puVar1 == (undefined1 *)0x0) {
LAB_0002895c:
          pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
LAB_0002897a:
          FUN_0001f598(pcVar2);
          FUN_0000d860();
          uVar9 = uVar5;
        }
        else {
          *puVar1 = 0;
          *(undefined4 *)(puVar1 + 4) = 0;
          iVar11 = FUN_0000e88c(DAT_0003ef54,puVar1);
          if (iVar11 != 0) {
LAB_00028976:
            pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
            goto LAB_0002897a;
          }
        }
        FUN_0001f37e(local_4c,puVar4);
      }
    }
    uVar3 = *(uint *)(puVar1 + 4);
    if (uVar3 < 4) {
      if (uVar3 != 1) {
        uVar3 = FUN_0001ee40(uVar3,0);
        goto LAB_0002899c;
      }
    }
    else {
LAB_0002899c:
      if (uVar3 != 0) {
        uVar9 = (uVar9 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(puVar6,&DAT_0003e628 + uVar9 * 0x10);
        }
        iVar11 = uVar9 * 0x18 + uVar3;
        iVar8 = iVar11 + 0x20;
        uVar5 = *(uint *)(iVar11 + 0x30);
        if (uVar5 == *(uint *)(DAT_0003ef48 + uVar9 * 4)) {
          FUN_0001e5a8(iVar8,uVar9,uVar5 >> 1,uVar3);
        }
        goto LAB_00028abc;
      }
    }
    FUN_00025a10(*puVar7,puVar7,puVar6,puVar10);
  }
  else {
    uVar5 = uVar9 & 0xfffff000;
    if (DAT_0003ef50 < uVar5) goto LAB_00028ae0;
    puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar4 == (undefined1 *)0x0) {
      puVar10 = auStack_38;
      puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = (undefined1 *)FUN_0001f448(8);
        puVar1 = (undefined1 *)0x0;
        local_2c = puVar4;
        if (puVar4 == (undefined1 *)0x0) goto LAB_0002895c;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        iVar11 = FUN_0000e88c(DAT_0003ef54,puVar4);
        puVar1 = (undefined1 *)0x0;
        if (iVar11 != 0) goto LAB_00028976;
        FUN_0001f37e(&DAT_0003e498,puVar10);
      }
    }
    uVar3 = *(uint *)(puVar4 + 4);
    if (uVar3 < 4) {
      if (uVar3 == 1) goto LAB_00028ae0;
      uVar3 = FUN_0001ee40(uVar3,0);
    }
    if (uVar3 == 0) {
LAB_00028ae0:
      FUN_00025ad0(*puVar7,puVar7,puVar6);
      return;
    }
    iVar11 = (uVar9 >> 0xc) + 0x1e;
    if (DAT_0003e3d4 != '\0') {
      FUN_00008f78(puVar6,0x5a,uVar5);
    }
    iVar12 = iVar11 * 0x18 + uVar3;
    iVar8 = iVar12 + 0x20;
    uVar9 = *(uint *)(iVar12 + 0x30);
    if (uVar9 == *(uint *)(DAT_0003ef48 + iVar11 * 4)) {
      FUN_0001e740(iVar8,iVar11,uVar9 >> 1,uVar3);
    }
LAB_00028abc:
    *(undefined4 **)(*(int *)(iVar8 + 0x14) + *(int *)(iVar8 + 0x10) * 4) = puVar6;
    *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
    iVar11 = *(int *)(uVar3 + 0x14) + 1;
    *(int *)(uVar3 + 0x14) = iVar11;
    if (iVar11 == 0x109) {
      FUN_0001e888(uVar3);
    }
  }
  return;
}
