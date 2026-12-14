// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f21a、FUN_41531e82、FUN_41530a3a、FUN_41531776、FUN_4152f22a，操作全局量 LAB_41532f16、LAB_41532da4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41532a70
// 地址：0x41532a70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_41532a70(undefined4 *param_1,short *param_2,undefined4 *param_3)

{
  ushort uVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort uVar14;
  short *psVar15;
  int local_2c;

  piVar11 = (int *)*param_1;
  uVar7 = *param_2 - 0x71;
  puVar3 = (undefined4 *)FUN_4152f21a(piVar11,0x18);
  if (*piVar11 != 0) {
    return (short *)0x0;
  }
  *puVar3 = 0;
  puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[4] = 0;
  puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *param_3;
  puVar3[4] = param_2;
  *puVar3 = uVar9;
  *param_3 = puVar3;
  if (uVar7 < 2) {
    uVar12 = (uint)(ushort)param_2[1];
    psVar2 = param_2;
  }
  else {
    uVar12 = 0;
    psVar2 = param_2 + 1;
  }
  uVar1 = psVar2[2];
  if (uVar7 < 2) {
    uVar12 = uVar12 << 1;
  }
  uVar8 = uVar1 & 1;
  psVar15 = psVar2;
  switch(uVar1) {
  case 0x62:
  case 99:
    psVar15 = psVar2 + 3;
    break;
  case 100:
  case 0x65:
    psVar15 = psVar2 + 3;
    if ((uVar1 & 1) == 0) {
      uVar14 = 1;
LAB_41532f16:
      FUN_41531e82(param_1,1);
      if (uVar7 < 2) {
        FUN_41530a3a(piVar11,6,1,0,0x10b,param_1[7] + uVar12 * 4);
      }
      FUN_41530a3a(piVar11,6,0x102,0xfffffffc,0x200,0);
      if (uVar7 < 2) {
        uVar9 = FUN_41531776(piVar11,0,1,0,0x10b,param_1[7] + 4);
        FUN_4152f22a(piVar11,puVar3 + 3,uVar9);
        iVar10 = param_1[7] + (uVar12 + 1) * 4;
        uVar9 = 0x10b;
      }
      else {
        FUN_41531db6(param_1,param_2,puVar3 + 3);
        FUN_41530a3a(piVar11,6,1,0,0x103,0);
        FUN_41530a3a(piVar11,6,0x10b,0xc,3,0);
        uVar9 = 0x103;
        iVar10 = 4;
      }
      uVar9 = FUN_41531776(piVar11,0,1,0,uVar9,iVar10);
      if (uVar14 == 1) goto LAB_41532da4;
      goto LAB_41532fac;
    }
    uVar14 = 1;
    uVar8 = 0;
    goto LAB_41532b02;
  case 0x66:
  case 0x67:
    psVar15 = psVar2 + 3;
    uVar8 = 1;
    goto LAB_41532cc2;
  case 0x68:
  case 0x69:
    uVar8 = psVar2[4];
    psVar15 = psVar2 + 5;
    uVar14 = psVar2[3];
    if ((uVar1 & 1) != 0) goto LAB_41532b02;
    if (uVar14 != 0) goto LAB_41532f16;
    goto LAB_41532ce8;
  }
  uVar8 = 0;
LAB_41532cc2:
  if ((uVar1 & 1) != 0) {
    uVar14 = 0;
LAB_41532b02:
    if (uVar7 < 2) {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
    FUN_41531e82(param_1,uVar9);
    if (uVar7 < 2) {
      FUN_41530a3a(piVar11,6,1,0,0x10b,param_1[7] + uVar12 * 4);
    }
    FUN_41530a3a(piVar11,6,0x102,0xfffffffc,0x200,0);
    if (uVar1 != 99) {
      FUN_41530a3a(piVar11,6,0x102,0xfffffff8,0x200,0);
    }
    puVar13 = puVar3 + 3;
    if (uVar14 == 0) {
      if (uVar7 < 2) {
        iVar10 = param_1[7] + (uVar12 + 1) * 4;
        uVar9 = 0x10b;
      }
      else {
        FUN_41531db6(param_1,param_2,0);
        FUN_41530a3a(piVar11,6,1,0,0x103,0);
        FUN_41530a3a(piVar11,6,0x102,0xfffffff4,3,0);
        uVar9 = 0x103;
        iVar10 = 4;
      }
      uVar9 = FUN_41531776(piVar11,0,1,0,uVar9,iVar10);
      FUN_41530a3a(piVar11,6,0x102,0xfffffffc,6,0);
      local_2c = FUN_415316a8(piVar11,0x16);
    }
    else if (uVar7 < 2) {
      uVar9 = FUN_41531776(piVar11,0,1,0,0x10b,param_1[7] + 4);
      FUN_4152f22a(piVar11,puVar13,uVar9);
      uVar9 = FUN_41531776(piVar11,0,1,0,0x10b,param_1[7] + (uVar12 + 1) * 4);
      local_2c = 0;
    }
    else {
      FUN_41531db6(param_1,param_2,puVar13);
      FUN_41530a3a(piVar11,6,1,0,0x103,0);
      FUN_41530a3a(piVar11,6,0x102,0xfffffff4,3,0);
      uVar9 = FUN_41531776(piVar11,0,1,0,0x103,4);
      local_2c = 0;
    }
    uVar4 = FUN_4152f1e0(piVar11);
    puVar3[5] = uVar4;
    if (uVar8 != 0) {
      uVar4 = FUN_41531776(piVar11,3,0x102,0xfffffff8,0x200,uVar8);
      FUN_4152f22a(piVar11,puVar13,uVar4);
    }
    if (1 < uVar7) {
      FUN_41530a3a(piVar11,6,3,0,0x102,0xfffffff4);
    }
    FUN_41532698(param_1,param_2,puVar13,1,1);
    FUN_41530a3a(piVar11,6,0x102,0xfffffffc,6,0);
    if (uVar14 < 2) {
      if (uVar8 != 0) {
        FUN_41530860(piVar11,0x19,0x102,0xfffffff8,0x102,0xfffffff8,0x200,1);
      }
    }
    else {
      FUN_41530a3a(piVar11,6,1,0,0x102,0xfffffff8);
      FUN_41530860(piVar11,0x19,1,0,1,0,0x200,1);
      FUN_41530a3a(piVar11,6,0x102,0xfffffff8,1,0);
      uVar4 = FUN_41531776(piVar11,2,1,0,0x200,uVar14);
      FUN_4152e6c0(uVar4,puVar3[5]);
    }
    if (local_2c != 0) {
      uVar4 = FUN_4152f1e0(piVar11);
      FUN_4152e6c0(local_2c,uVar4);
    }
    uVar4 = FUN_4152f1e0(piVar11);
    FUN_4152e6c0(uVar9,uVar4);
    goto LAB_41532eca;
  }
LAB_41532ce8:
  FUN_41531e82(param_1,2);
  if (uVar7 < 2) {
    FUN_41530a3a(piVar11,6,1,0,0x10b,param_1[7] + uVar12 * 4);
  }
  FUN_41530a3a(piVar11,6,0x102,0xfffffffc,6,0);
  FUN_41530a3a(piVar11,6,0x102,0xfffffff8,0x200,0);
  FUN_41530860(piVar11,0x1b,2,0,2,0,0x200,4);
  if (uVar7 < 2) {
    iVar10 = param_1[7] + (uVar12 + 1) * 4;
    uVar9 = 0x10b;
  }
  else {
    FUN_41531db6(param_1,param_2,0);
    FUN_41530a3a(piVar11,6,1,0,0x103,0);
    FUN_41530a3a(piVar11,6,0x10b,0xc,3,0);
    uVar9 = 0x103;
    iVar10 = 4;
  }
  uVar9 = FUN_41531776(piVar11,0,1,0,uVar9,iVar10);
  uVar14 = 0;
  FUN_41530860(piVar11,0x19,2,0,2,0,0x200,4);
LAB_41532da4:
  if (1 < uVar8) {
LAB_41532fac:
    FUN_41530a3a(piVar11,6,0x10b,8,0x200,0);
  }
  uVar4 = FUN_4152f1e0(piVar11);
  if (1 < uVar7) {
    FUN_41530a3a(piVar11,6,3,0,0x10b,0xc);
  }
  FUN_41532698(param_1,param_2,puVar3 + 3,0,0);
  if ((uVar14 < 2) && (uVar8 < 2)) {
LAB_41533002:
    if (uVar8 == 0) {
      FUN_41531e82(param_1,1);
      FUN_41530a3a(piVar11,6,0x102,0xfffffffc,6,0);
      uVar6 = FUN_415316a8(piVar11,0x16);
      goto LAB_41532eae;
    }
  }
  else {
    FUN_41530a3a(piVar11,6,1,0,0x10b,8);
    FUN_41530860(piVar11,0x19,1,0,1,0,0x200,1);
    FUN_41530a3a(piVar11,6,0x10b,8,1,0);
    if (1 < uVar14) {
      uVar5 = FUN_41531776(piVar11,2,1,0,0x200,uVar14);
      FUN_4152e6c0(uVar5,uVar4);
    }
    if (uVar8 < 2) goto LAB_41533002;
    uVar6 = FUN_41531776(piVar11,3,1,0,0x200,uVar8);
    FUN_41531e82(param_1,1);
    FUN_41530a3a(piVar11,6,0x102,0xfffffffc,6,0);
    uVar5 = FUN_415316a8(piVar11,0x16);
    FUN_4152e6c0(uVar5,uVar4);
    uVar4 = FUN_4152f1e0(piVar11);
LAB_41532eae:
    FUN_4152e6c0(uVar6,uVar4);
  }
  uVar4 = FUN_4152f1e0(piVar11);
  FUN_4152e6c0(uVar9,uVar4);
  uVar9 = FUN_4152f1e0(piVar11);
  puVar3[5] = uVar9;
LAB_41532eca:
  FUN_41531738(param_1);
  return psVar15;
}
