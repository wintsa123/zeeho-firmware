// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f14c、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0001f598，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_0001b374
// 地址：0x1b374
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001b374(int *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_50;
  undefined1 auStack_48 [12];
  undefined4 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  iVar5 = param_1[2];
  puVar6 = (undefined4 *)param_1[(iVar5 + 2) * 2];
  puVar7 = (undefined4 *)((uint)puVar6 & ~DAT_0003ef20);
  if (puVar7 == puVar6) {
    FUN_0002f14c(puVar7);
    goto LAB_0001b5b2;
  }
  puVar10 = (undefined1 *)((uint)((int)puVar6 - (int)puVar7) >> 0xc);
  uVar8 = puVar7[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
  if ((uVar8 & 2) == 0) {
    puVar1 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
    if (puVar1 == (undefined4 *)0x0) {
      puVar4 = auStack_48;
      local_50 = &DAT_0003e498;
      puVar1 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)FUN_0001f448(8);
        uVar9 = uVar8;
        local_3c = puVar1;
        if (puVar1 == (undefined4 *)0x0) {
LAB_0001b3f8:
          pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
LAB_0001b412:
          FUN_0001f598(pcVar2);
          FUN_0000d860();
          uVar8 = uVar9;
        }
        else {
          *(undefined1 *)puVar1 = 0;
          puVar1[1] = 0;
          iVar11 = FUN_0000e88c(DAT_0003ef54,puVar1);
          if (iVar11 != 0) {
LAB_0001b40e:
            pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
            goto LAB_0001b412;
          }
        }
        FUN_0001f37e(local_50,puVar4);
      }
    }
    uVar3 = puVar1[1];
    if (uVar3 < 4) {
      if (uVar3 != 1) {
        uVar3 = FUN_0001ee40(uVar3,0);
        goto LAB_0001b434;
      }
    }
    else {
LAB_0001b434:
      if (uVar3 != 0) {
        uVar8 = (uVar8 & 0xfff) >> 4;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002535c(puVar6,&DAT_0003e628 + uVar8 * 0x10);
        }
        iVar11 = uVar8 * 0x18 + uVar3;
        if (*(uint *)(iVar11 + 0x30) == *(uint *)(DAT_0003ef48 + uVar8 * 4)) {
          FUN_0001e5a8(iVar11 + 0x20,uVar8,*(uint *)(iVar11 + 0x30) >> 1,uVar3);
        }
        *(undefined4 **)(*(int *)(iVar11 + 0x34) + *(int *)(iVar11 + 0x30) * 4) = puVar6;
        *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + 1;
        iVar11 = *(int *)(uVar3 + 0x14) + 1;
        *(int *)(uVar3 + 0x14) = iVar11;
        if (iVar11 != 0x109) goto LAB_0001b5b2;
        goto LAB_0001b59a;
      }
    }
    FUN_00025a10(*puVar7,puVar7,puVar6,puVar10);
  }
  else {
    uVar9 = uVar8 & 0xfffff000;
    if (uVar9 <= DAT_0003ef50) {
      puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if (puVar4 == (undefined1 *)0x0) {
        puVar10 = auStack_38;
        puVar1 = &DAT_0003e498;
        puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = (undefined1 *)FUN_0001f448(8);
          local_2c = puVar4;
          if (puVar4 == (undefined1 *)0x0) goto LAB_0001b3f8;
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 4) = 0;
          iVar11 = FUN_0000e88c(DAT_0003ef54,puVar4);
          if (iVar11 != 0) goto LAB_0001b40e;
          FUN_0001f37e(&DAT_0003e498,puVar10);
        }
      }
      uVar3 = *(uint *)(puVar4 + 4);
      if (uVar3 < 4) {
        if (uVar3 == 1) goto LAB_0001b5a0;
        uVar3 = FUN_0001ee40(uVar3,0);
      }
      if (uVar3 != 0) {
        iVar11 = (uVar8 >> 0xc) + 0x1e;
        if (DAT_0003e3d4 != '\0') {
          FUN_00008f78(puVar6,0x5a,uVar9);
        }
        iVar12 = iVar11 * 0x18 + uVar3;
        if (*(uint *)(iVar12 + 0x30) == *(uint *)(DAT_0003ef48 + iVar11 * 4)) {
          FUN_0001e740(iVar12 + 0x20,iVar11,*(uint *)(iVar12 + 0x30) >> 1,uVar3);
        }
        *(undefined4 **)(*(int *)(iVar12 + 0x34) + *(int *)(iVar12 + 0x30) * 4) = puVar6;
        *(int *)(iVar12 + 0x30) = *(int *)(iVar12 + 0x30) + 1;
        iVar11 = *(int *)(uVar3 + 0x14) + 1;
        *(int *)(uVar3 + 0x14) = iVar11;
        if (iVar11 != 0x109) goto LAB_0001b5b2;
LAB_0001b59a:
        FUN_0001e888(uVar3);
        goto LAB_0001b5b2;
      }
    }
LAB_0001b5a0:
    FUN_00025ad0(*puVar7,puVar7,puVar6);
  }
LAB_0001b5b2:
  *param_1 = *param_1 - param_1[(iVar5 + 2) * 2 + 1];
  param_1[1] = param_1[1] + -1;
  param_1[2] = (1 << (param_1[3] & 0xffU)) - 1U & param_1[2] + 1U;
  return;
}
