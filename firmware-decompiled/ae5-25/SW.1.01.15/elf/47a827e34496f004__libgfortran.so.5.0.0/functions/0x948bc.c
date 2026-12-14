// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094850、_gfortran_generate_error、FUN_0009cb70、FUN_0009cb3c、CARRY4，使用字符串 "Comma in formatted numeric read."，并访问全局量 LAB_00094922，根据条件分支处理。
// 名称：FUN_000948bc
// 地址：0x948bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000948bc(int *param_1,uint *param_2)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  undefined8 uVar21;
  int local_2c [2];

  piVar2 = (int *)param_1[0x27];
  if (piVar2[0xb] == 3) {
    if (piVar2[0xf] != 0) goto LAB_00094922;
  }
  else {
    uVar10 = piVar2[0x28];
    iVar13 = piVar2[0x29];
    uVar6 = *param_2;
    if (iVar13 < (int)(uint)(uVar10 < uVar6)) {
      if (*piVar2 == DAT_000c49d4) {
        uVar11 = piVar2[0x22];
        iVar4 = piVar2[0x23];
        if (iVar4 != DAT_000c4a14 || uVar11 != DAT_000c4a10) goto LAB_000948f0;
        piVar2[0x28] = uVar11;
        piVar2[0x29] = iVar4;
LAB_000948f8:
        bVar1 = *(byte *)((int)param_1 + 0xc9);
        uVar10 = uVar11;
        iVar13 = iVar4;
        if ((bVar1 & 0x20) != 0) goto LAB_00094a1e;
        if (uVar11 == 0 && iVar4 == 0) {
          FUN_00094850(param_1);
          return (char *)(bVar1 & 0x20);
        }
      }
      else {
LAB_000948f0:
        uVar11 = uVar10;
        iVar4 = iVar13;
        if (piVar2[0x1e] != 1) goto LAB_000948f8;
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a)) goto LAB_00094a36;
LAB_00094a1e:
        if (((uVar6 != 0) && (uVar10 == 0 && iVar13 == 0)) && (param_1[0x31] == 1)) {
LAB_00094a36:
          _gfortran_generate_error(param_1,0xfffffffe);
          return (char *)0x0;
        }
      }
      *param_2 = uVar10;
      piVar2 = (int *)param_1[0x27];
    }
    if ((piVar2[0xf] != 0) || (piVar2[0xb] != 3 && piVar2[0xb] != 0)) {
LAB_00094922:
      uVar10 = piVar2[0x28];
      uVar6 = *param_2;
      piVar2[0x28] = uVar10 - uVar6;
      piVar2[0x29] = piVar2[0x29] - (uint)(uVar10 < uVar6);
      pcVar3 = (char *)FUN_0009cb70(piVar2,param_2);
      FUN_0009cb3c(param_1[0x27],*param_2,1);
      iVar13 = param_1[0x27];
      if ((*param_1 << 0x15 < 0) || (*(char *)(iVar13 + 0x1d8) != '\0')) {
        uVar11 = *(uint *)(iVar13 + 0x1e0);
        uVar10 = *param_2;
        *(uint *)(iVar13 + 0x1e0) = uVar11 + uVar10;
        *(uint *)(iVar13 + 0x1e4) = *(int *)(iVar13 + 0x1e4) + (uint)CARRY4(uVar11,uVar10);
      }
      else {
        uVar10 = *param_2;
      }
      if ((uVar6 != uVar10) && (*(int *)(iVar13 + 0x78) == 1)) {
        pcVar3 = (char *)0x0;
        _gfortran_generate_error(param_1,0xfffffffe);
        iVar13 = param_1[0x27];
        uVar10 = *param_2;
      }
      uVar6 = *(uint *)(iVar13 + 0xa8);
      *(uint *)(iVar13 + 0xa8) = uVar6 + uVar10;
      *(uint *)(iVar13 + 0xac) = *(int *)(iVar13 + 0xac) + (uint)CARRY4(uVar6,uVar10);
      return pcVar3;
    }
  }
  if ((*(byte *)((int)param_1 + 0xc9) & 0x20) != 0) {
    if ((param_1[0x12] == 0) && (piVar2[0x1e] == 1)) {
      FUN_00094850(param_1);
      piVar2 = (int *)param_1[0x27];
    }
    if ((0 < piVar2[0x74]) && (piVar2[0x75] != -2)) {
      piVar2[0x75] = -2;
      pcVar9 = *(code **)(*(int *)piVar2[1] + 8);
      (*pcVar9)((int *)piVar2[1],pcVar9,0xffffffff,0xffffffff,1);
    }
    if (DAT_000c49ac == 0) {
      local_2c[0] = 1;
      if (param_1[0x30] == 0) {
        pcVar3 = (char *)FUN_00098d58(*(undefined4 *)(param_1[0x27] + 4),local_2c);
        if (local_2c[0] == 0) {
          param_1[0x30] = 1;
          pcVar3 = &DAT_000c4830;
          *param_2 = 0;
          uVar10 = 0;
        }
        else {
          if (*pcVar3 != ',') {
            pcVar8 = (char *)*param_2;
            pcVar17 = (char *)0x1;
            if ((char *)0x1 < pcVar8) {
              do {
                pcVar8 = pcVar17;
                pcVar17 = (char *)FUN_00098d58(*(undefined4 *)(param_1[0x27] + 4),local_2c);
                if (local_2c[0] == 0) {
                  FUN_00094850(param_1);
                  uVar10 = *param_2;
                  pcVar3 = (char *)0x0;
                  goto LAB_00094cec;
                }
                if (*pcVar17 == ',') {
                  iVar13 = param_1[0x27];
                  pcVar17 = *(char **)(iVar13 + 0xa0);
                  *(int *)(iVar13 + 0xa0) = (int)pcVar17 - (int)pcVar8;
                  *(uint *)(iVar13 + 0xa4) = *(int *)(iVar13 + 0xa4) - (uint)(pcVar17 < pcVar8);
                  *param_2 = (uint)pcVar8;
                  break;
                }
                pcVar17 = pcVar8 + 1;
                pcVar8 = (char *)*param_2;
              } while (pcVar17 < (char *)*param_2);
            }
            goto LAB_00094a90;
          }
          iVar13 = param_1[0x27];
          iVar4 = *(int *)(iVar13 + 0xa0);
          pcVar3 = &DAT_000c4830;
          *(int *)(iVar13 + 0xa0) = iVar4 + -1;
          *(uint *)(iVar13 + 0xa4) = *(int *)(iVar13 + 0xa4) + -1 + (uint)(iVar4 != 0);
          *param_2 = 0;
          uVar10 = 0;
        }
      }
      else {
        *param_2 = 0;
        pcVar3 = &DAT_000c4830;
        uVar10 = 0;
      }
LAB_00094cec:
      piVar2 = (int *)param_1[0x27];
      pcVar8 = (char *)(param_1[0x30] + uVar10);
    }
    else {
      pcVar17 = (char *)*param_2;
      if (*(int *)(param_1[0x27] + 0x1cc) == 4) {
        iVar13 = FUN_00098dc0(*(undefined4 *)(param_1[0x27] + 4),param_2);
        pcVar3 = (char *)FUN_0009c9e8(param_1[0x27],pcVar17);
        pcVar8 = (char *)0x0;
        if (*param_2 != 0) {
          puVar5 = (uint *)(iVar13 + -4);
          pcVar12 = pcVar3 + -1;
          do {
            puVar5 = puVar5 + 1;
            uVar10 = *puVar5;
            pcVar16 = pcVar12 + (2 - (int)pcVar3);
            if (0xff < uVar10) {
              uVar10 = 0x3f;
            }
            pcVar12[1] = (char)uVar10;
            pcVar8 = (char *)*param_2;
            pcVar12 = pcVar12 + 1;
          } while (pcVar16 < pcVar8);
        }
      }
      else {
        pcVar3 = (char *)FUN_00098d58();
        pcVar8 = (char *)*param_2;
      }
      if (pcVar8 < pcVar17) goto LAB_00094cba;
LAB_00094a90:
      piVar2 = (int *)param_1[0x27];
      iVar13 = *param_1;
      uVar21 = VectorShiftRight(CONCAT44(pcVar8,pcVar8),0x20);
      pcVar17 = (char *)piVar2[0x28];
      piVar2[0x28] = (int)pcVar17 - (int)pcVar8;
      piVar2[0x29] = piVar2[0x29] - (uint)(pcVar17 < pcVar8);
      if ((iVar13 << 0x15 < 0) || ((char)piVar2[0x76] != '\0')) {
        uVar21 = VectorAdd(*(undefined8 *)(piVar2 + 0x78),uVar21,8);
        pcVar8 = pcVar8 + param_1[0x30];
        *(undefined8 *)(piVar2 + 0x78) = uVar21;
      }
      else {
        pcVar8 = pcVar8 + param_1[0x30];
      }
    }
    goto LAB_00094ac2;
  }
  if (param_1[0x30] != 0) {
    *param_2 = *(byte *)((int)param_1 + 0xc9) & 0x20;
    pcVar3 = &DAT_000c4830;
    piVar2 = (int *)param_1[0x27];
    pcVar8 = (char *)param_1[0x30];
    goto LAB_00094ac2;
  }
  if ((0 < piVar2[0x74]) && (piVar2[0x75] != -2)) {
    piVar2[0x75] = -2;
    FUN_0009cb3c(piVar2,0xffffffff,1);
    piVar2 = (int *)param_1[0x27];
  }
  uVar10 = *param_2;
  if (uVar10 == 0) {
    uVar21 = 0;
    iVar4 = param_1[0x30];
    iVar18 = piVar2[0x28];
    iVar19 = piVar2[0x29];
    uVar6 = 0;
    uVar11 = 0;
    iVar13 = 0;
    goto LAB_00094b2a;
  }
  uVar6 = 0;
  piVar20 = piVar2;
  do {
    piVar14 = (int *)piVar2[0x6d];
    uVar7 = piVar14[3];
    uVar11 = uVar6;
    if (uVar7 < (uint)piVar14[2]) {
      piVar14[3] = uVar7 + 1;
      uVar7 = (uint)*(byte *)(*piVar14 + uVar7);
    }
    else {
      uVar7 = FUN_0009cbc4();
      if (uVar7 == 0xffffffff) break;
      piVar2 = (int *)param_1[0x27];
      piVar20 = piVar2;
    }
    if ((piVar2[0x1c] != 2) && (uVar7 == 0xd || uVar7 == 10)) {
      param_1[0x30] = 1;
      if ((param_1[0x31] == 1) || ((int)((uint)*(byte *)(param_1 + 0x32) << 0x1d) < 0)) {
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 8;
      }
      if (uVar7 == 0xd) {
        piVar14 = (int *)piVar2[0x6d];
        uVar10 = piVar14[3];
        if (uVar10 < (uint)piVar14[2]) {
          piVar14[3] = uVar10 + 1;
          if (*(char *)(*piVar14 + uVar10) == '\n') goto LAB_00094ea8;
LAB_00094dec:
          FUN_0009cb3c(piVar20,0xffffffff,1);
          piVar20 = (int *)param_1[0x27];
        }
        else {
          iVar13 = FUN_0009cbc4();
          if (iVar13 == 10) {
            piVar2 = (int *)param_1[0x27];
LAB_00094ea8:
            param_1[0x30] = 2;
            piVar20 = piVar2;
          }
          else {
            piVar20 = (int *)param_1[0x27];
            if (iVar13 != -1) goto LAB_00094dec;
          }
        }
      }
      if (piVar20[0x1e] == 1) {
        pcVar3 = (char *)0x0;
        _gfortran_generate_error(param_1,0xfffffffe);
        piVar2 = (int *)param_1[0x27];
        pcVar8 = (char *)(*param_2 + param_1[0x30]);
        goto LAB_00094ac2;
      }
      *param_2 = uVar6;
      piVar2 = (int *)param_1[0x27];
      uVar21 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
      iVar4 = param_1[0x30];
      iVar13 = 0;
      iVar18 = piVar2[0x28] - uVar6;
      iVar19 = piVar2[0x29] - (uint)((uint)piVar2[0x28] < uVar6);
      goto LAB_00094b2a;
    }
    if ((uVar7 == 0x2c) && ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1c) < 0)) {
      iVar13 = 1;
      FUN_00023ee4(param_1,0x20,"Comma in formatted numeric read.");
      *param_2 = uVar6;
      piVar2 = (int *)param_1[0x27];
      iVar4 = param_1[0x30];
      uVar21 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
      iVar18 = piVar2[0x28] - uVar6;
      iVar19 = piVar2[0x29] - (uint)((uint)piVar2[0x28] < uVar6);
      goto LAB_00094b2a;
    }
    uVar6 = uVar6 + 1;
    uVar11 = uVar6;
  } while (uVar6 < *param_2);
  *param_2 = uVar11;
  uVar6 = uVar11;
  if (uVar11 < uVar10) {
    iVar4 = param_1[0x30];
    if (iVar4 != 0) {
      piVar2 = (int *)param_1[0x27];
      uVar21 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
      goto LAB_00094c48;
    }
    if (uVar11 == 0) {
      if ((param_1[0x31] != 1) && (piVar2 = (int *)param_1[0x27], piVar2[0x1e] != 1)) {
        iVar18 = piVar2[0x28];
        iVar19 = piVar2[0x29];
        if (iVar19 != piVar2[0x23] || iVar18 != piVar2[0x22]) {
          uVar21 = 0;
          iVar13 = 0;
          goto LAB_00094b2a;
        }
      }
LAB_00094cba:
      pcVar3 = (char *)0x0;
      FUN_00094850(param_1);
      piVar2 = (int *)param_1[0x27];
      pcVar8 = (char *)(*param_2 + param_1[0x30]);
      goto LAB_00094ac2;
    }
    piVar2 = (int *)param_1[0x27];
    iVar13 = 0;
    if (param_1[0x31] == 1) {
      if (piVar2[0x1e] == 1) goto LAB_00094cba;
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 8;
      uVar21 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
      iVar18 = piVar2[0x28] - uVar11;
      iVar19 = piVar2[0x29] - (uint)((uint)piVar2[0x28] < uVar11);
      uVar6 = *param_2;
    }
    else {
      *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 0x40;
      uVar21 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
      iVar18 = piVar2[0x28] - uVar11;
      iVar19 = piVar2[0x29] - (uint)((uint)piVar2[0x28] < uVar11);
      uVar6 = *param_2;
    }
  }
  else {
    piVar2 = (int *)param_1[0x27];
    iVar4 = param_1[0x30];
    uVar21 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
LAB_00094c48:
    iVar13 = 0;
    iVar18 = piVar2[0x28] - uVar11;
    iVar19 = piVar2[0x29] - (uint)((uint)piVar2[0x28] < uVar11);
  }
LAB_00094b2a:
  iVar15 = *param_1;
  piVar2[0x28] = iVar18;
  piVar2[0x29] = iVar19;
  if ((iVar15 << 0x15 < 0) || ((char)piVar2[0x76] != '\0')) {
    uVar21 = VectorAdd(*(undefined8 *)(piVar2 + 0x78),uVar21,8);
    *(undefined8 *)(piVar2 + 0x78) = uVar21;
  }
  pcVar8 = (char *)(uVar6 + iVar4);
  pcVar3 = (char *)(*(int *)piVar2[0x6d] + ((((int *)piVar2[0x6d])[3] - (uVar11 + iVar13)) - iVar4))
  ;
LAB_00094ac2:
  uVar10 = piVar2[0x2a];
  piVar2[0x2a] = (int)(pcVar8 + uVar10);
  piVar2[0x2b] = piVar2[0x2b] + (uint)CARRY4(uVar10,(uint)pcVar8);
  return pcVar3;
}
