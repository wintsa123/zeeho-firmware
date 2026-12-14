// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d43c、FUN_0002cf84、FUN_0004f180、FUN_000187f8、FUN_000274a4，操作全局量 LAB_0004f6e2、LAB_0004f708，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004f4fc
// 地址：0x4f4fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004f4fc(int param_1,int param_2,int *param_3,int param_4,int *param_5,uint param_6,
                 byte *param_7,int param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int *local_54;
  uint local_4c;
  int local_48;
  int local_40;

  piVar12 = *(int **)(param_1 + 8);
  iVar4 = *(int *)(param_7 + 8);
  uVar13 = (uint)*param_7;
  local_54 = param_5;
  if (param_6 == 0) {
    if ((param_5 == (int *)0x0) || (piVar5 = (int *)*param_5, piVar5 == (int *)0x0)) {
LAB_0004f6e2:
      if (0 < *(int *)(param_2 + 0x10)) {
        FUN_0002d43c(piVar12,*(int *)(param_2 + 0x10),param_8);
      }
      iVar14 = *(int *)(param_7 + 0xc);
      iVar15 = *param_3;
      if (iVar14 != 0) {
        local_4c = 0;
        local_54 = (int *)0x0;
        goto LAB_0004f708;
      }
      iVar6 = *(int *)(param_1 + 0x2c);
      local_54 = (int *)0x0;
      local_4c = 0;
      local_40 = 0;
    }
    else {
      local_4c = param_6;
LAB_0004f542:
      iVar14 = *(int *)(param_7 + 0xc);
      iVar15 = *param_3;
      if (iVar14 != 0) goto LAB_0004f708;
      local_40 = *piVar5;
      if (-1 < (int)((uint)*(byte *)(param_5 + 7) << 0x1f)) {
        local_40 = local_40 + 1;
      }
      iVar6 = *(int *)(param_1 + 0x2c) + local_40;
    }
LAB_0004f56a:
    iVar14 = iVar6 + 1;
    *(int *)(param_7 + 0xc) = iVar14;
    *(int *)(param_1 + 0x2c) = iVar6 + iVar15;
    *(int *)(param_7 + 0x10) = iVar15;
    if (param_4 < 0) goto LAB_0004f72c;
LAB_0004f584:
    if (0 < iVar15) {
      iVar6 = 0;
      do {
        iVar9 = iVar6 + 1;
        FUN_0002cf84(piVar12,0x60,param_4,iVar6,iVar6 + iVar14);
        iVar6 = iVar9;
      } while (iVar9 != iVar15);
    }
joined_r0x0004f75c:
    if (local_4c != 0) goto LAB_0004f5aa;
    switch(uVar13) {
    case 1:
      goto switchD_0004f6ba_caseD_1;
    case 2:
      goto switchD_0004f6ba_caseD_2;
    case 3:
      goto switchD_0004f6ba_caseD_3;
    default:
switchD_0004f766_caseD_4:
      if (local_54 != (int *)0x0) {
        return;
      }
      break;
    case 5:
    case 6:
    case 0xc:
    case 0xe:
      goto switchD_0004f6ba_caseD_5;
    case 7:
    case 8:
      goto switchD_0004f6ba_caseD_7;
    case 9:
    case 0xd:
switchD_0004f6ba_caseD_9:
      if (local_54 != (int *)0x0) {
LAB_0004f860:
        FUN_0004f180(param_1,local_54,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10)
                    );
        return;
      }
switchD_0004fa66_caseD_9:
      if (uVar13 == 0xd) {
        FUN_0002cf84(piVar12,0x10,*(undefined4 *)(param_7 + 8),0,0);
      }
      else {
        FUN_0002cf84(piVar12,0x57,iVar14,iVar15,0);
        FUN_000187f8(param_1,iVar14,iVar15);
      }
      break;
    case 10:
switchD_0004f6ba_caseD_a:
      if (local_54 != (int *)0x0) goto LAB_0004f860;
      break;
    case 0xb:
switchD_0004f6ba_caseD_b:
      if (local_54 != (int *)0x0) goto LAB_0004f860;
switchD_0004fa66_caseD_b:
      if (*(char *)(param_1 + 0x13) == '\0') {
        iVar6 = *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 0x2c) = iVar6;
      }
      else {
        bVar3 = *(char *)(param_1 + 0x13) - 1;
        *(byte *)(param_1 + 0x13) = bVar3;
        iVar6 = *(int *)(param_1 + (bVar3 + 0x58) * 4);
      }
      uVar1 = *(undefined4 *)(param_7 + 4);
      uVar2 = FUN_0002cf84(piVar12,99,iVar14,iVar15,iVar6);
      FUN_000274a4(piVar12,uVar2,uVar1,iVar15);
      FUN_000187f8(param_1,iVar14,iVar15);
      FUN_0002cf84(piVar12,0x7e,iVar4,iVar6,0);
      if (iVar6 != 0) {
        FUN_000207bc(param_1,iVar6);
      }
    }
switchD_0004fa66_caseD_4:
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0002cf84(piVar12,0x44,*(int *)(param_2 + 0xc),param_9);
      return;
    }
switchD_0004f6ba_caseD_4:
    return;
  }
  local_4c = (uint)*(byte *)(param_6 + 1);
  if ((param_5 != (int *)0x0) && (piVar5 = (int *)*param_5, piVar5 != (int *)0x0))
  goto LAB_0004f542;
  if (local_4c == 0) goto LAB_0004f6e2;
  iVar14 = *(int *)(param_7 + 0xc);
  iVar15 = *param_3;
  if (iVar14 == 0) {
    iVar6 = *(int *)(param_1 + 0x2c);
    local_54 = (int *)0x0;
    local_40 = 0;
    goto LAB_0004f56a;
  }
  local_54 = (int *)0x0;
LAB_0004f708:
  if (*(int *)(param_1 + 0x2c) < iVar14 + iVar15) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar15;
  }
  local_40 = 0;
  *(int *)(param_7 + 0x10) = iVar15;
  if (-1 < param_4) goto LAB_0004f584;
LAB_0004f72c:
  if (uVar13 != 3) {
    iVar6 = uVar13 - 9;
    bVar19 = 0xc < uVar13;
    bVar17 = uVar13 == 0xd;
    if (!bVar17) {
      bVar19 = iVar6 != 0;
    }
    bVar18 = iVar6 == 1;
    if (!bVar19 || (bVar17 || bVar18)) {
      iVar6 = 1;
    }
    if (bVar19 && (!bVar17 && !bVar18)) {
      iVar6 = 0;
    }
    FUN_0004ed8c(param_1,*param_3,param_3 + 1,iVar14,0,iVar6);
    goto joined_r0x0004f75c;
  }
  if (local_4c == 0) goto switchD_0004f6ba_caseD_3;
LAB_0004f5aa:
  if (*(char *)(param_6 + 1) == '\x01') {
    FUN_00027478(*piVar12,piVar12 + 0x16,*(undefined4 *)(param_6 + 8));
  }
  else if (*(char *)(param_6 + 1) == '\x02') {
    iVar9 = *(int *)(param_1 + 0x2c);
    iVar6 = *piVar12;
    *(int *)(param_1 + 0x2c) = iVar9 + iVar15;
    iVar9 = iVar9 + 1;
    FUN_00027478(iVar6,piVar12 + 0x16,*(undefined4 *)(param_6 + 8));
    iVar6 = *(int *)(param_6 + 8);
    if (iVar6 < 0) {
      iVar6 = piVar12[0x22] + -1;
    }
    if (*(char *)(*piVar12 + 0x45) == '\0') {
      puVar7 = (undefined1 *)(iVar6 * 0x14 + piVar12[0x16]);
    }
    else {
      puVar7 = &DAT_0009a104;
    }
    *(int *)(puVar7 + 8) = iVar9;
    *puVar7 = 0x4f;
    *(undefined4 *)(puVar7 + 4) = 1;
    iVar6 = piVar12[0x22];
    if (0 < iVar15) {
      iVar10 = 0;
      do {
        uVar1 = FUN_000396cc(param_1,*(undefined4 *)(param_3[1] + iVar10 * 0x14));
        uVar2 = 0x24;
        iVar8 = iVar15 + iVar6;
        if (iVar15 + -1 <= iVar10) {
          uVar2 = 0x25;
          iVar8 = param_8;
        }
        iVar16 = iVar14 + iVar10;
        iVar10 = iVar10 + 1;
        FUN_0002cf84(piVar12,uVar2,iVar16,iVar8);
        FUN_000274a4(piVar12,0xffffffff,uVar1,0xfffffffc);
        if (0 < piVar12[0x22]) {
          *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 0x80;
        }
      } while (iVar10 != iVar15);
    }
    FUN_0002cf84(piVar12,0x54,iVar14,iVar9,iVar15 + -1);
  }
  else {
    FUN_0002d750(param_1,*(undefined4 *)(param_6 + 4),param_8,iVar15,iVar14);
  }
  if (local_54 != (int *)0x0) {
    switch(uVar13) {
    case 1:
      goto switchD_0004f6ba_caseD_1;
    case 2:
      goto switchD_0004f6ba_caseD_2;
    case 3:
      goto switchD_0004f6ba_caseD_3;
    default:
      goto switchD_0004f6ba_caseD_4;
    case 5:
    case 6:
    case 0xc:
    case 0xe:
      goto switchD_0004f6ba_caseD_5;
    case 7:
    case 8:
      goto switchD_0004f6ba_caseD_7;
    case 9:
    case 0xd:
      goto switchD_0004f6ba_caseD_9;
    case 10:
      goto switchD_0004f6ba_caseD_a;
    case 0xb:
      goto switchD_0004f6ba_caseD_b;
    }
  }
  if (0 < *(int *)(param_2 + 0x10)) {
    FUN_0002d43c(piVar12,*(int *)(param_2 + 0x10),param_8);
  }
  switch(uVar13) {
  case 1:
switchD_0004f6ba_caseD_1:
    if (*(char *)(param_1 + 0x13) == '\0') {
      iVar6 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = iVar6;
    }
    else {
      bVar3 = *(char *)(param_1 + 0x13) - 1;
      *(byte *)(param_1 + 0x13) = bVar3;
      iVar6 = *(int *)(param_1 + (bVar3 + 0x58) * 4);
    }
    FUN_0002cf84(piVar12,99,iVar14,iVar15,iVar6);
    FUN_0002cf84(piVar12,0x7e,iVar4,iVar6,0);
    if (iVar6 != 0) {
      FUN_000207bc(param_1,iVar6);
    }
    break;
  case 2:
switchD_0004f6ba_caseD_2:
    FUN_0002cf84(piVar12,0x7f,iVar4,iVar14,iVar15);
    break;
  case 3:
switchD_0004f6ba_caseD_3:
    FUN_0002cf84(piVar12,0x4c,1,iVar4,0);
    break;
  default:
    goto switchD_0004fa66_caseD_4;
  case 5:
  case 6:
  case 0xc:
  case 0xe:
switchD_0004f6ba_caseD_5:
    iVar6 = FUN_000207f8(param_1,local_40 + 1);
    FUN_0002cf84(piVar12,99,iVar14,iVar15,local_40 + iVar6);
    if (uVar13 == 6) {
      FUN_0002d008(piVar12,0x1f,iVar4 + 1,piVar12[0x22] + 4,iVar6,0);
      FUN_0002cf84(piVar12,0x7e,iVar4 + 1,iVar6,0);
    }
    if (local_54 == (int *)0x0) {
      if (*(char *)(param_1 + 0x13) == '\0') {
        iVar14 = *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 0x2c) = iVar14;
      }
      else {
        bVar3 = *(char *)(param_1 + 0x13) - 1;
        *(byte *)(param_1 + 0x13) = bVar3;
        iVar14 = *(int *)(param_1 + (bVar3 + 0x58) * 4);
      }
      FUN_0002cf84(piVar12,0x72,iVar4,iVar14,0);
      FUN_0002cf84(piVar12,0x73,iVar4,iVar6,iVar14);
      if (0 < piVar12[0x22]) {
        *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 8;
      }
      if (iVar14 != 0) {
        FUN_000207bc(param_1,iVar14);
      }
    }
    else {
      FUN_0004f180(param_1,local_54,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                   local_40 + iVar6,iVar14,1,local_40);
    }
    FUN_00020834(param_1,iVar6,local_40 + 1);
    break;
  case 7:
  case 8:
switchD_0004f6ba_caseD_7:
    piVar5 = *(int **)(param_7 + 0x14);
    iVar6 = *piVar5;
    if (*(char *)(param_1 + 0x13) == '\0') {
      local_48 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = local_48;
    }
    else {
      bVar3 = *(char *)(param_1 + 0x13) - 1;
      *(byte *)(param_1 + 0x13) = bVar3;
      local_48 = *(int *)(param_1 + (bVar3 + 0x58) * 4);
    }
    iVar10 = iVar6 + 2;
    iVar9 = FUN_000207f8(param_1,iVar10);
    iVar16 = iVar6 + iVar9;
    iVar8 = iVar16 + 1;
    if (uVar13 == 8) {
      local_40 = FUN_0002cf84(piVar12,0x1f,iVar4 + 1,0,iVar14);
      FUN_000274a4(piVar12,local_40,iVar15,0xfffffff2);
      FUN_0002cf84(piVar12,99,iVar14,iVar15,iVar8);
      FUN_0002cf84(piVar12,0x7e,iVar4 + 1,iVar8,0);
      if (0 < piVar12[0x22]) {
        *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 0x10;
      }
      if (0 < iVar6) goto LAB_0004f90c;
LAB_0004f934:
      FUN_0002cf84(piVar12,0x71,iVar4,iVar16,0);
      FUN_0002cf84(piVar12,99,iVar9,iVar10,local_48);
      FUN_0002cf84(piVar12,0x7e,iVar4,local_48,0);
      if (local_40 != 0) {
        if (local_40 < 0) {
          local_40 = piVar12[0x22] + -1;
        }
        if (*(char *)(*piVar12 + 0x45) == '\0') {
          puVar7 = (undefined1 *)(local_40 * 0x14 + piVar12[0x16]);
        }
        else {
          puVar7 = &DAT_0009a104;
        }
        *(int *)(puVar7 + 8) = piVar12[0x22];
      }
    }
    else {
      FUN_0002cf84(piVar12,99,iVar14,iVar15,iVar8);
      if (0 < iVar6) {
        local_40 = 0;
LAB_0004f90c:
        iVar6 = 0;
        iVar15 = iVar9;
        do {
          iVar11 = iVar15 + 1;
          iVar8 = piVar5[1] + iVar6;
          iVar6 = iVar6 + 0x14;
          FUN_0002cf84(piVar12,0x55,(uint)*(ushort *)(iVar8 + 0x10) + iVar14 + -1,iVar15,0);
          iVar15 = iVar11;
        } while (iVar16 != iVar11);
        goto LAB_0004f934;
      }
      FUN_0002cf84(piVar12,0x71,iVar4,iVar16,0);
      FUN_0002cf84(piVar12,99,iVar9,iVar10,local_48);
      FUN_0002cf84(piVar12,0x7e,iVar4,local_48,0);
    }
    if (local_48 != 0) {
      FUN_000207bc(param_1,local_48);
    }
    FUN_00020834(param_1,iVar9,iVar10);
    break;
  case 9:
  case 0xd:
    goto switchD_0004fa66_caseD_9;
  case 0xb:
    goto switchD_0004fa66_caseD_b;
  }
  goto switchD_0004f766_caseD_4;
}
