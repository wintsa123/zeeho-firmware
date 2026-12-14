// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000421b8、FUN_00043f6c、FUN_00038d10、FUN_00043fc8，操作全局量 LAB_0002dbc0、LAB_0002dbfe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d9c8
// 地址：0x2d9c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002d9c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  int *local_74;
  char cStack_4d;
  char local_4c [11];
  char cStack_41;
  int local_40;
  int iStack_3c;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar14 = param_1[0x37];
  piVar6 = param_1 + 2;
  iVar7 = param_1[0x38];
  iVar12 = 0;
  FUN_000a8b30(local_4c,0xc);
  iVar11 = param_1[5];
  *(undefined4 *)(iVar14 + 0x80) = 0;
  *(undefined4 *)(iVar14 + 0x88) = 0;
  *(undefined4 *)(iVar14 + 0x8c) = 0;
  if (0 < iVar11) {
    piVar15 = param_1 + 9;
    do {
      while( true ) {
        local_74 = &local_40;
        uVar1 = piVar15[-3];
        iStack_3c = piVar15[-2];
        iVar5 = piVar15[-1];
        iStack_34 = *piVar15;
        local_30 = piVar15[1];
        iStack_2c = piVar15[2];
        bVar19 = 2 < uVar1;
        if (uVar1 != 3) {
          bVar19 = uVar1 != 0;
        }
        if (bVar19 && (uVar1 != 3 && uVar1 != 1)) break;
        piVar16 = *(int **)(iVar7 + iVar12 * 4);
        if (0 < iVar5) {
          piVar4 = piVar16;
          piVar9 = (int *)(*(int *)(iVar14 + iVar12 * 4) + 2000);
          do {
            iVar8 = *piVar9;
            piVar3 = piVar4 + 1;
            iVar11 = *piVar4;
            *(int *)(iVar11 + 0x838) = iVar8 + 0x2460;
            *(int *)(iVar11 + 0x830) = iVar8;
            *(int *)(iVar11 + 0x834) = iVar8 + 0x2190;
            *(int *)(iVar11 + 0x83c) = iVar8 + 0x1ec0;
            *(int *)(iVar11 + 0x844) = iVar8 + 0x20a0;
            *(int *)(iVar11 + 0x840) = iVar8 + 0x1fb0;
            piVar4 = piVar3;
            piVar9 = piVar9 + 1;
          } while (piVar3 != piVar16 + iVar5);
        }
        iVar11 = param_1[0x39];
        iVar11 = FUN_000421b8(iVar5,*(undefined4 *)(iVar11 + (iVar12 + 0x3a6) * 4),
                              *(undefined4 *)(iVar11 + 0xed8),iVar11,piVar16,param_3,param_4,piVar15
                              ,param_1[3]);
        if (iVar11 != 0) {
          return iVar11;
        }
        iVar11 = FUN_00043f6c(local_74,*(undefined4 *)
                                        (*(int *)(param_1[0x36] + 0x58) + (iVar12 + 0x10) * 4),
                              *(undefined4 *)(iVar7 + iVar12 * 4),
                              *(undefined4 *)(iVar14 + iVar12 * 4),param_1[0x42],
                              *(undefined4 *)(*param_1 + 0x30),(int)*(char *)(*param_1 + 0x34));
        if (iVar11 != 0) {
          return iVar11;
        }
        iVar11 = *(int *)(iVar14 + iVar12 * 4);
        pcVar10 = &cStack_4d;
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar11 + 0xc) = 0;
        FUN_000a8b30(iVar11 + 0x10,0xc);
        piVar4 = *(int **)(iVar14 + iVar12 * 4);
        piVar16 = param_6;
        do {
          while ((((pcVar10 = pcVar10 + 1, *pcVar10 != '\0' || (piVar16[3] != iVar12)) ||
                  (iVar11 = piVar16[1], iVar11 == 0)) || (iVar5 = *piVar16, iVar5 == 0))) {
            piVar16 = piVar16 + 4;
            if (&cStack_41 == pcVar10) goto LAB_0002dbc0;
          }
          iVar17 = piVar4[3];
          iVar8 = piVar16[2];
          piVar16 = piVar16 + 4;
          piVar4[3] = iVar17 + 1;
          iVar18 = *param_1;
          piVar4[iVar17 * 3 + 4] = iVar8;
          piVar4[iVar17 * 3 + 5] = iVar11;
          piVar4[iVar17 * 3 + 6] = iVar5;
          iVar11 = FUN_00038d10(0,piVar4 + iVar17 * 3 + 4,0,0,*(undefined4 *)(iVar18 + 0x30),
                                param_1[0x42],(int)*(char *)(iVar18 + 0x34));
          piVar4 = *(int **)(iVar14 + iVar12 * 4);
          piVar4[2] = piVar4[2] + iVar11;
          *pcVar10 = '\x01';
        } while (&cStack_41 != pcVar10);
LAB_0002dbc0:
        iVar12 = iVar12 + 1;
        iVar11 = param_1[5];
        *(int *)(iVar14 + 0x80) = *(int *)(iVar14 + 0x80) + piVar4[2];
        iVar5 = piVar4[0x1f0];
        piVar15 = piVar15 + 6;
        *(int *)(iVar14 + 0x88) = *(int *)(iVar14 + 0x88) + *piVar4;
        *(int *)(iVar14 + 0x8c) = *(int *)(iVar14 + 0x8c) + iVar5;
        if (iVar11 <= iVar12) goto LAB_0002dbfe;
      }
      iVar12 = iVar12 + 1;
      piVar15 = piVar15 + 6;
    } while (iVar12 < iVar11);
  }
LAB_0002dbfe:
  local_74 = &local_40;
  *(undefined4 *)(iVar14 + 0x70) = 0;
  *(undefined4 *)(iVar14 + 0x84) = 0;
  pcVar10 = &cStack_4d;
  FUN_000a8b30(iVar14 + 0x40,0x30);
  puVar13 = (undefined4 *)*param_1;
  do {
    while (((pcVar10 = pcVar10 + 1, *pcVar10 != '\0' || (param_6[3] != -1)) ||
           (iVar11 = *param_6, iVar11 == 0))) {
LAB_0002dc26:
      param_6 = param_6 + 4;
      if (&cStack_41 == pcVar10) goto LAB_0002dcc8;
    }
    iVar12 = param_6[2];
    if (iVar12 == 2) {
      uVar1 = param_1[1];
      if (uVar1 == 0) {
        uVar1 = param_6[1];
        if ((uint)puVar13[0xf] < (uint)param_6[1] >> 3) goto LAB_0002dc26;
      }
      else if ((uint)param_6[1] <= uVar1) {
        uVar1 = param_6[1];
      }
    }
    else {
      uVar1 = param_6[1];
    }
    if (uVar1 == 0) goto LAB_0002dc26;
    iVar5 = *(int *)(iVar14 + 0x70);
    *(int *)(iVar14 + 0x70) = iVar5 + 1;
    iVar5 = iVar5 * 0xc;
    iVar8 = param_1[0x42];
    iVar17 = iVar14 + iVar5;
    *(int *)(iVar17 + 0x40) = iVar12;
    *(uint *)(iVar17 + 0x44) = uVar1;
    *(int *)(iVar17 + 0x48) = iVar11;
    iVar11 = FUN_00038d10(0,iVar5 + 0x40 + iVar14,0,0,puVar13[0xc],iVar8,
                          (int)*(char *)(puVar13 + 0xd));
    iVar12 = param_6[2];
    puVar13 = (undefined4 *)*param_1;
    iVar11 = *(int *)(iVar14 + 0x84) + iVar11;
    *(int *)(iVar14 + 0x84) = iVar11;
    if (iVar12 == 2) {
      iVar11 = param_6[1];
    }
    *pcVar10 = '\x01';
    if (iVar12 == 2) {
      param_6[1] = iVar11 - uVar1;
    }
    param_6 = param_6 + 4;
  } while (&cStack_41 != pcVar10);
LAB_0002dcc8:
  piVar15 = param_1 + 0x37;
  iVar11 = param_1[0x36];
  if ((puVar13[0xc] & 0x48) == 0) {
    *(int *)(iVar14 + 0x84) = *(int *)(iVar14 + 0x84) + 3;
  }
  local_40 = 0;
  FUN_00043fc8(iVar11,piVar6,local_74,puVar13[1],*puVar13,puVar13[0xb]);
  puVar13 = (undefined4 *)param_1[0x36];
  local_40 = local_40 * *(int *)(*param_1 + 0xc);
  uVar2 = FUN_00061518(param_2,puVar13[6] + local_40);
  *puVar13 = uVar2;
  iVar11 = FUN_00043ffc(param_1[0x36],param_1 + 0x38,piVar15,local_40,piVar6,param_1[0x42],
                        *(undefined4 *)(*param_1 + 0x30),(int)*(char *)(*param_1 + 0x34));
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = FUN_00044e14(piVar6,param_1[0x36],param_1[0x36] + 0x34,piVar15);
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = FUN_00044ef8(piVar6,param_1[0x36],iVar14,iVar14,param_2,param_1[0x42],
                        *(undefined4 *)(*param_1 + 0x30),(int)*(char *)(*param_1 + 0x34));
  if (iVar11 != 0) {
    return iVar11;
  }
  uVar2 = *(undefined4 *)(iVar14 + 0x9c);
  FUN_00044ec0(piVar6,param_1[0x36],piVar15);
  if (param_1[0x3c] == 0) {
    iVar11 = *(int *)(param_1[0x36] + 0x18);
  }
  else if (param_1[0x3c] - 1U < 5) {
    iVar11 = 0x7fffffff;
  }
  else {
    iVar11 = 0;
  }
  if (*(int *)(*param_1 + 0x48) == 2) {
    iVar11 = param_1[4] * 0x1800;
  }
  iVar11 = FUN_000610bc(param_2,uVar2,iVar11);
  if (iVar11 == 0) {
    iVar7 = FUN_0003a884(param_2,piVar6,iVar14,iVar7,param_1[0x36],param_1[0x42],
                         *(undefined4 *)(*param_1 + 0x30),(int)*(char *)(*param_1 + 0x34));
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = FUN_000613c0(param_2,param_5);
    if (iVar7 == 0) {
      return 0;
    }
  }
  return 2;
}
