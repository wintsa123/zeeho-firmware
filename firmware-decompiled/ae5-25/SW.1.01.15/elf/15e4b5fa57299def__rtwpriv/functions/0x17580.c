// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4d4、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for thread_a…"，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_00017580
// 地址：0x17580
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00017580(int *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int aiStack_48 [3];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  int *local_2c;

  puVar10 = &DAT_0003ef20;
  if ((param_2 >> 8 == 0) || ((int *)((uint)param_1 & ~DAT_0003ef20) == param_1)) {
    puVar9 = (undefined1 *)0x1;
  }
  else {
    puVar9 = (undefined1 *)
             (uint)(*(int *)((uint)param_1 & ~DAT_0003ef20) !=
                   *(int *)(DAT_0003ef04 + ((param_2 >> 8) + -1) * 4));
  }
  piVar5 = (int *)((uint)param_1 & ~DAT_0003ef20);
  if (piVar5 == param_1) {
    uVar1 = FUN_0002f4d4(param_1);
  }
  else {
    uVar1 = (piVar5[(((uint)((int)param_1 - (int)piVar5) >> 0xc) - DAT_0003ef2c) * 3 + 8] & 0xfffU)
            >> 4;
    if (uVar1 == 0xff) {
      uVar1 = piVar5[(((uint)((int)param_1 - (int)piVar5) >> 0xc) - DAT_0003ef2c) * 3 + 8] &
              0xfffff000;
    }
    else {
      uVar1 = *(uint *)(&DAT_00035180 + uVar1 * 4);
    }
  }
  piVar5 = (int *)FUN_0000e878(DAT_0003ef58);
  if (piVar5 != (int *)0x0) goto LAB_00017678;
  puVar3 = auStack_38;
  piVar8 = (int *)&DAT_0003e3d8;
  piVar5 = (int *)FUN_0001f320(&DAT_0003e3d8,puVar3);
  if (piVar5 != (int *)0x0) goto LAB_00017678;
  piVar5 = (int *)FUN_0001f448(0x18);
  local_2c = piVar5;
  if (piVar5 == (int *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
  }
  else {
    *(undefined1 *)piVar5 = 0;
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    iVar11 = FUN_0000e88c(DAT_0003ef58,piVar5);
    if (iVar11 == 0) goto LAB_0001766e;
    pcVar2 = "<jemalloc>: Error setting TSD for thread_allocated\n";
  }
LAB_00017666:
  FUN_0001f598(pcVar2);
  FUN_0000d860();
LAB_0001766e:
  FUN_0001f37e(piVar8,puVar3);
LAB_00017678:
  iVar11 = DAT_0003e3ec;
  uVar6 = piVar5[4];
  piVar5[4] = uVar6 + uVar1;
  piVar5[5] = piVar5[5] + (uint)CARRY4(uVar6,uVar1);
  if (iVar11 != 0) {
    FUN_0001bd3c(param_1);
    return;
  }
  piVar5 = (int *)((uint)param_1 & ~*puVar10);
  if (piVar5 == param_1) {
    FUN_0002f14c(param_1);
    return;
  }
  puVar10 = (uint *)((uint)((int)param_1 - (int)piVar5) >> 0xc);
  uVar6 = piVar5[((int)puVar10 - DAT_0003ef2c) * 3 + 8];
  if ((uVar6 & 2) != 0) {
    uVar1 = uVar6 & 0xfffff000;
    if ((puVar9 == (undefined1 *)0x0) || (DAT_0003ef50 < uVar1)) goto LAB_00017882;
    piVar8 = (int *)FUN_0000e878(DAT_0003ef54);
    if (piVar8 == (int *)0x0) {
      puVar9 = auStack_38;
      puVar10 = &DAT_0003e498;
      piVar8 = (int *)FUN_0001f320(&DAT_0003e498,puVar9);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)FUN_0001f448(8);
        puVar3 = (undefined1 *)0x0;
        local_2c = piVar8;
        if (piVar8 == (int *)0x0) goto LAB_00017700;
        *(undefined1 *)piVar8 = 0;
        piVar8[1] = 0;
        iVar11 = FUN_0000e88c(DAT_0003ef54,piVar8);
        puVar3 = (undefined1 *)0x0;
        if (iVar11 != 0) goto LAB_0001771a;
        FUN_0001f37e(&DAT_0003e498,puVar9);
      }
    }
    uVar4 = piVar8[1];
    if (uVar4 < 4) {
      if (uVar4 == 1) goto LAB_00017882;
      uVar4 = FUN_0001ee40(uVar4,0);
    }
    if (uVar4 == 0) {
LAB_00017882:
      FUN_00025ad0(*piVar5,piVar5,param_1);
      return;
    }
    iVar11 = (uVar6 >> 0xc) + 0x1e;
    if (DAT_0003e3d4 != '\0') {
      FUN_00008f78(param_1,0x5a,uVar1);
    }
    iVar12 = iVar11 * 0x18 + uVar4;
    iVar7 = iVar12 + 0x20;
    uVar1 = *(uint *)(iVar12 + 0x30);
    if (uVar1 == *(uint *)(DAT_0003ef48 + iVar11 * 4)) {
      FUN_0001e740(iVar7,iVar11,uVar1 >> 1,uVar4);
    }
    goto LAB_0001785e;
  }
  if (puVar9 == (undefined1 *)0x0) goto LAB_00017784;
  puVar3 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if (puVar3 != (undefined1 *)0x0) goto LAB_0001772a;
  piVar8 = aiStack_48;
  puVar3 = (undefined1 *)FUN_0001f320(&DAT_0003e498,piVar8);
  if (puVar3 != (undefined1 *)0x0) goto LAB_0001772a;
  puVar3 = (undefined1 *)FUN_0001f448(8);
  puVar9 = (undefined1 *)0x0;
  uVar1 = uVar6;
  local_3c = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
LAB_00017700:
    pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
    goto LAB_00017666;
  }
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  iVar11 = FUN_0000e88c(DAT_0003ef54,puVar3);
  puVar9 = (undefined1 *)0x0;
  if (iVar11 != 0) {
LAB_0001771a:
    pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
    goto LAB_00017666;
  }
  FUN_0001f37e(&DAT_0003e498,piVar8);
LAB_0001772a:
  uVar4 = *(uint *)(puVar3 + 4);
  if (uVar4 < 4) {
    if (uVar4 == 1) goto LAB_00017784;
    uVar4 = FUN_0001ee40(uVar4,0);
  }
  if (uVar4 != 0) {
    uVar1 = (uVar6 & 0xfff) >> 4;
    if (DAT_0003e3d4 != '\0') {
      FUN_0002535c(param_1,&DAT_0003e628 + uVar1 * 0x10);
    }
    iVar11 = uVar1 * 0x18 + uVar4;
    iVar7 = iVar11 + 0x20;
    uVar6 = *(uint *)(iVar11 + 0x30);
    if (uVar6 == *(uint *)(DAT_0003ef48 + uVar1 * 4)) {
      FUN_0001e5a8(iVar7,uVar1,uVar6 >> 1,uVar4);
    }
LAB_0001785e:
    *(int **)(*(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x10) * 4) = param_1;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    iVar11 = *(int *)(uVar4 + 0x14) + 1;
    *(int *)(uVar4 + 0x14) = iVar11;
    if (iVar11 == 0x109) {
      FUN_0001e888(uVar4);
      return;
    }
    return;
  }
LAB_00017784:
  FUN_00025a10(*piVar5,piVar5,param_1,puVar10);
  return;
}
