// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f0e0、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error setting TSD for tcache "，并访问全局量 DAT_0003ef00，根据条件分支处理。
// 名称：FUN_0001b9f4
// 地址：0x1b9f4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b9f4(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_48 [12];
  undefined1 *local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  uVar9 = 8 << ((uint)param_1 & 0xff);
  puVar5 = (undefined4 *)(uVar9 + 0x10);
  if (DAT_0003ef00 < puVar5) {
    puVar5 = (undefined4 *)FUN_0002f0e0(0,puVar5,0);
    goto LAB_0001bc6a;
  }
  if (puVar5 < (undefined4 *)0xe01) {
    puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar1 != (undefined1 *)0x0) goto LAB_0001ba86;
    puVar8 = auStack_38;
    puVar10 = &DAT_0003e498;
    puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar8);
    if (puVar1 != (undefined1 *)0x0) goto LAB_0001ba86;
    puVar1 = (undefined1 *)FUN_0001f448(8);
    local_2c = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 4) = 0;
      iVar12 = FUN_0000e88c(DAT_0003ef54,puVar1);
      if (iVar12 == 0) goto LAB_0001ba7a;
LAB_0001ba6e:
      puVar10 = &DAT_0003e498;
      pcVar4 = "<jemalloc>: Error setting TSD for tcache\n";
      goto LAB_0001ba72;
    }
LAB_0001ba54:
    puVar10 = &DAT_0003e498;
    pcVar4 = "<jemalloc>: Error allocating TSD for tcache\n";
    goto LAB_0001ba72;
  }
  if (puVar5 <= DAT_0003ef50) {
    puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar1 == (undefined1 *)0x0) {
      puVar8 = auStack_48;
      puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar8);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = (undefined1 *)FUN_0001f448(8);
        local_3c = puVar1;
        if (puVar1 == (undefined1 *)0x0) goto LAB_0001ba54;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        iVar12 = FUN_0000e88c(DAT_0003ef54,puVar1);
        if (iVar12 != 0) goto LAB_0001ba6e;
        FUN_0001f37e(&DAT_0003e498,puVar8);
      }
    }
    uVar2 = *(uint *)(puVar1 + 4);
    if (uVar2 < 4) {
      if (uVar2 == 1) goto LAB_0001bc52;
      uVar2 = FUN_0001ee40(uVar2,1);
    }
    if (uVar2 != 0) {
      uVar11 = uVar9 + 0x100f & 0xfffff000;
      uVar9 = ((uVar9 + 0x100f >> 0xc) + 0x1e) * 0x18 + uVar2;
      puVar7 = (uint *)(uVar9 + 0x20);
      if (*(int *)(uVar9 + 0x30) == 0) {
        *(undefined4 *)(uVar9 + 0x28) = 0xffffffff;
      }
      else {
        iVar12 = *(int *)(uVar9 + 0x30) + -1;
        *(int *)(uVar9 + 0x30) = iVar12;
        if (iVar12 < *(int *)(uVar9 + 0x28)) {
          *(int *)(uVar9 + 0x28) = iVar12;
        }
        puVar5 = *(undefined4 **)(*(int *)(uVar9 + 0x34) + iVar12 * 4);
        if (puVar5 != (undefined4 *)0x0) {
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(puVar5,0xa5);
            goto LAB_0001bc2a;
          }
          if (DAT_0003e3f0 == '\0') goto LAB_0001bc2a;
          goto LAB_0001bc26;
        }
      }
      puVar5 = (undefined4 *)FUN_000254c4(*(undefined4 *)(uVar2 + 0x10),uVar11,0);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0001bc38;
      return (undefined4 *)0x0;
    }
  }
LAB_0001bc52:
  uVar3 = FUN_0001b60c();
  puVar5 = (undefined4 *)FUN_000254c4(uVar3,puVar5,0);
LAB_0001bc6a:
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_0001bc70:
  puVar5[3] = param_1;
  puVar10 = &DAT_0003ef44;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  param_1 = (undefined1 *)FUN_0000e878(DAT_0003ef44);
  if (param_1 != (undefined1 *)0x0) {
LAB_0001bcd6:
    *(undefined4 **)(param_1 + 4) = puVar5;
    *param_1 = 1;
    return puVar5;
  }
  puVar8 = auStack_38;
  param_1 = (undefined1 *)FUN_0001f320(&DAT_0003e480,puVar8);
  if (param_1 != (undefined1 *)0x0) goto LAB_0001bcd6;
  param_1 = (undefined1 *)FUN_0001f448(8);
  puVar1 = (undefined1 *)0x0;
  local_2c = param_1;
  if (param_1 == (undefined1 *)0x0) {
    pcVar4 = "<jemalloc>: Error allocating TSD for quarantine\n";
  }
  else {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    iVar12 = FUN_0000e88c(DAT_0003ef44,param_1);
    if (iVar12 == 0) {
      FUN_0001f37e(&DAT_0003e480,puVar8);
      goto LAB_0001bcd6;
    }
    pcVar4 = "<jemalloc>: Error setting TSD for quarantine\n";
  }
LAB_0001ba72:
  FUN_0001f598(pcVar4);
  FUN_0000d860();
LAB_0001ba7a:
  FUN_0001f37e(puVar10,puVar8);
LAB_0001ba86:
  uVar2 = *(uint *)(puVar1 + 4);
  if (uVar2 < 4) {
    if (uVar2 == 1) goto LAB_0001bb24;
    uVar2 = FUN_0001ee40(uVar2,1);
  }
  if (uVar2 == 0) goto LAB_0001bb24;
  uVar9 = (uint)(byte)(&DAT_00035200)[uVar9 + 0xf >> 3];
  iVar12 = uVar9 * 0x18 + uVar2;
  uVar11 = *(uint *)(&DAT_00035180 + uVar9 * 4);
  puVar7 = (uint *)(iVar12 + 0x20);
  if (*(int *)(iVar12 + 0x30) == 0) {
    *(undefined4 *)(iVar12 + 0x28) = 0xffffffff;
LAB_0001bae2:
    puVar5 = (undefined4 *)FUN_0001e574(uVar2,puVar7,uVar9);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    iVar6 = *(int *)(iVar12 + 0x30) + -1;
    *(int *)(iVar12 + 0x30) = iVar6;
    if (iVar6 < *(int *)(iVar12 + 0x28)) {
      *(int *)(iVar12 + 0x28) = iVar6;
    }
    puVar5 = *(undefined4 **)(*(int *)(iVar12 + 0x34) + iVar6 * 4);
    if (puVar5 == (undefined4 *)0x0) goto LAB_0001bae2;
  }
  if (DAT_0003e3d4 == '\0') {
    uVar9 = 0xffffff80;
    if (DAT_0003e3f0 != '\0') {
LAB_0001bc26:
      FUN_00008f78(puVar5,0,uVar11);
    }
  }
  else {
    FUN_0002533c(puVar5,&DAT_0003e628 + uVar9 * 0x10,0);
  }
LAB_0001bc2a:
  uVar11 = *puVar7;
  *puVar7 = uVar11 + 1;
  puVar7[1] = puVar7[1] + (uint)(0xfffffffe < uVar11);
LAB_0001bc38:
  iVar12 = *(int *)(uVar2 + 0x14) + 1;
  *(int *)(uVar2 + 0x14) = iVar12;
  if (iVar12 == 0x109) {
    FUN_0001e888(uVar2);
  }
  goto LAB_0001bc70;
LAB_0001bb24:
  uVar3 = FUN_0001b60c();
  puVar5 = (undefined4 *)FUN_000253b4(uVar3,puVar5,0);
  goto LAB_0001bc6a;
}
