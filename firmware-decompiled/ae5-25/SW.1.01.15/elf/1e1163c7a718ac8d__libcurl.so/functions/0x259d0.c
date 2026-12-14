// 功能：实现 curl_formadd：处理相关业务逻辑；调用 FUN_000368b0、strlen、FUN_00046638，使用字符串 "application/octet-stream"，并访问全局量 DAT_00075880，按多分支选择处理路径。
// 名称：curl_formadd
// 地址：0x259d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_formadd(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  char *pcVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  undefined8 uVar22;
  int local_68;
  char *local_44;
  int iStack_8;
  undefined4 uStack_4;

  piVar12 = &iStack_8;
  iStack_8 = param_3;
  uStack_4 = param_4;
  piVar1 = (int *)(*DAT_00075880)(1,0x40);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  iVar18 = 0;
  bVar17 = false;
  piVar14 = (int *)0x0;
  piVar11 = piVar1;
LAB_00025a26:
  while( true ) {
    bVar4 = bVar17;
    if (piVar14 == (int *)0x0) {
      bVar4 = false;
    }
    if (!bVar4) break;
    iVar9 = *piVar14;
    iVar18 = piVar14[1];
    piVar14 = piVar14 + 2;
    piVar13 = piVar12;
    if (iVar9 != 0x11) goto LAB_00025a3e;
    bVar17 = false;
  }
  piVar13 = piVar12 + 1;
  iVar9 = *piVar12;
  if (iVar9 == 0x11) {
    pcVar16 = (char *)*piVar1;
    local_44 = "application/octet-stream";
    pcVar20 = (char *)0x0;
    piVar12 = piVar1;
    iVar18 = 0;
    goto joined_r0x00025b3a;
  }
LAB_00025a3e:
  iVar5 = iVar18;
  piVar12 = piVar13;
  switch(iVar9) {
  case 1:
    goto switchD_00025a44_caseD_1;
  case 2:
    piVar11[7] = piVar11[7] | 4;
switchD_00025a44_caseD_1:
    if (*piVar11 == 0) {
      iVar9 = iVar18;
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      if (iVar9 == 0) goto LAB_00025f08;
      *piVar11 = iVar9;
      goto LAB_00025a26;
    }
    break;
  case 3:
    if (piVar11[1] == 0) {
      iVar9 = iVar18;
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      piVar11[1] = iVar9;
      goto LAB_00025a26;
    }
    break;
  case 4:
    goto switchD_00025a44_caseD_4;
  case 5:
    piVar11[7] = piVar11[7] | 8;
switchD_00025a44_caseD_4:
    if (piVar11[2] == 0) {
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar5 = *piVar13;
      }
      if (iVar5 == 0) goto LAB_00025f08;
LAB_00025f66:
      piVar11[2] = iVar5;
      goto LAB_00025a26;
    }
    break;
  case 6:
    iVar9 = iVar18;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar9 = *piVar13;
    }
    piVar11[4] = iVar9;
    piVar11[5] = 0;
    goto LAB_00025a26;
  case 7:
    if ((piVar11[7] & 10U) == 0) {
      iVar9 = iVar18;
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      if (iVar9 == 0) goto LAB_00025f08;
      iVar9 = (*DAT_0007587c)();
      piVar11[2] = iVar9;
      if (iVar9 == 0) goto LAB_00025f12;
      *(undefined1 *)((int)piVar11 + 0x39) = 1;
      piVar11[7] = piVar11[7] | 2;
      goto LAB_00025a26;
    }
    break;
  case 8:
    if (bVar17) {
      uVar15 = 6;
      goto LAB_00025a7a;
    }
    piVar14 = (int *)*piVar13;
    if (piVar14 == (int *)0x0) goto LAB_00025f08;
    piVar12 = piVar13 + 1;
    bVar17 = true;
    goto LAB_00025a26;
  default:
    uVar15 = 4;
    goto LAB_00025a7a;
  case 10:
    iVar9 = iVar18;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar9 = *piVar13;
    }
    if (piVar11[2] == 0) {
      if (iVar9 == 0) goto LAB_00025f08;
      iVar9 = (*DAT_0007587c)();
      piVar11[2] = iVar9;
      if (iVar9 == 0) goto LAB_00025f12;
      *(undefined1 *)((int)piVar11 + 0x39) = 1;
      piVar11[7] = piVar11[7] | 1;
      goto LAB_00025a26;
    }
    if (-1 < piVar11[7] << 0x1f) break;
    if (iVar9 == 0) goto LAB_00025f08;
    local_68 = (*DAT_0007587c)();
    if (local_68 != 0) {
      piVar13 = (int *)(*DAT_00075880)(1,0x40);
      if (piVar13 == (int *)0x0) {
LAB_00026012:
        uVar15 = 1;
        (*DAT_00075874)(local_68);
        goto LAB_00025a7a;
      }
      iVar9 = piVar11[0xd];
      piVar13[2] = local_68;
      piVar13[7] = 1;
      piVar13[0xd] = iVar9;
      piVar11[0xd] = (int)piVar13;
      *(undefined1 *)((int)piVar13 + 0x39) = 1;
      piVar11 = piVar13;
      goto LAB_00025a26;
    }
    goto LAB_00025f12;
  case 0xb:
  case 0x10:
    iVar9 = iVar18;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar9 = *piVar13;
    }
    if (piVar11[10] == 0) {
      iVar9 = (*DAT_0007587c)(iVar9);
      piVar11[10] = iVar9;
      if (iVar9 == 0) goto LAB_00025f12;
      *(undefined1 *)((int)piVar11 + 0x3b) = 1;
      goto LAB_00025a26;
    }
    break;
  case 0xc:
    piVar11[7] = piVar11[7] | 0x30;
    if (piVar11[8] != 0) break;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar5 = *piVar13;
    }
    if (iVar5 != 0) {
      piVar11[8] = iVar5;
      goto LAB_00025f66;
    }
    goto LAB_00025f08;
  case 0xd:
    if (piVar11[9] == 0) {
      iVar9 = iVar18;
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      piVar11[9] = iVar9;
      goto LAB_00025a26;
    }
    break;
  case 0xe:
    iVar9 = iVar18;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar9 = *piVar13;
    }
    if (piVar11[6] == 0) {
      if (iVar9 == 0) goto LAB_00025f08;
      iVar9 = (*DAT_0007587c)();
      piVar11[6] = iVar9;
      if (iVar9 != 0) {
        *(undefined1 *)((int)piVar11 + 0x3a) = 1;
        goto LAB_00025a26;
      }
    }
    else {
      if (-1 < piVar11[7] << 0x1f) break;
      if (iVar9 == 0) goto LAB_00025f08;
      local_68 = (*DAT_0007587c)();
      if (local_68 != 0) {
        piVar13 = (int *)(*DAT_00075880)(1,0x40);
        if (piVar13 == (int *)0x0) goto LAB_00026012;
        iVar9 = piVar11[0xd];
        piVar13[6] = local_68;
        piVar13[7] = 1;
        piVar13[0xd] = iVar9;
        piVar11[0xd] = (int)piVar13;
        *(undefined1 *)((int)piVar13 + 0x3a) = 1;
        piVar11 = piVar13;
        goto LAB_00025a26;
      }
    }
LAB_00025f12:
    uVar15 = 1;
    goto LAB_00025a7a;
  case 0xf:
    iVar9 = iVar18;
    if (!bVar17) {
      piVar12 = piVar13 + 1;
      iVar9 = *piVar13;
    }
    if (piVar11[0xc] == 0) {
      piVar11[0xc] = iVar9;
      goto LAB_00025a26;
    }
    break;
  case 0x13:
    piVar11[7] = piVar11[7] | 0x40;
    if (piVar11[0xb] == 0) {
      iVar9 = iVar18;
      if (!bVar17) {
        piVar12 = piVar13 + 1;
        iVar9 = *piVar13;
      }
      if (iVar9 == 0) goto LAB_00025f08;
      piVar11[0xb] = iVar9;
      piVar11[2] = iVar9;
      goto LAB_00025a26;
    }
    break;
  case 0x14:
    piVar11[7] = piVar11[7] | 0x80;
    iVar5 = 0;
    iVar9 = iVar18;
    if (!bVar17) {
      piVar13 = (int *)((int)piVar13 + 7U & 0xfffffff8);
      iVar5 = piVar13[1];
      piVar12 = piVar13 + 2;
      iVar9 = *piVar13;
    }
    piVar11[4] = iVar9;
    piVar11[5] = iVar5;
    goto LAB_00025a26;
  }
  uVar15 = 2;
  goto LAB_00025a7a;
LAB_00025ffe:
  uVar15 = 0;
  goto LAB_00025ace;
LAB_00025f08:
  uVar15 = 3;
LAB_00025a7a:
  piVar12 = piVar1;
  do {
    if ((char)piVar12[0xe] != '\0') {
      (*DAT_00075874)(*piVar12);
      *piVar12 = 0;
      *(undefined1 *)(piVar12 + 0xe) = 0;
    }
    if (*(char *)((int)piVar12 + 0x39) != '\0') {
      (*DAT_00075874)(piVar12[2]);
      piVar12[2] = 0;
      *(undefined1 *)((int)piVar12 + 0x39) = 0;
    }
    if (*(char *)((int)piVar12 + 0x3a) != '\0') {
      (*DAT_00075874)(piVar12[6]);
      piVar12[6] = 0;
      *(undefined1 *)((int)piVar12 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar12 + 0x3b) != '\0') {
      (*DAT_00075874)(piVar12[10]);
      piVar12[10] = 0;
      *(undefined1 *)((int)piVar12 + 0x3b) = 0;
    }
    piVar12 = (int *)piVar12[0xd];
  } while (piVar12 != (int *)0x0);
  goto LAB_00025acc;
joined_r0x00025b3a:
  if ((((((pcVar16 != (char *)0x0) && (piVar12[2] != 0)) || (iVar18 != 0)) &&
       ((uVar10 = piVar12[7], !(piVar12[5] != 0 || piVar12[4] != 0) || (-1 < (int)(uVar10 << 0x1f)))
       )) && (((uVar10 & 9) != 9 && ((piVar12[8] != 0 || ((uVar10 & 0x30) != 0x30)))))) &&
     ((uVar10 & 10) != 10)) {
    if (((uVar10 & 0x11) != 0) && (piVar12[6] == 0)) {
      if ((int)(uVar10 << 0x1b) < 0) {
        iVar9 = piVar12[10];
      }
      else {
        iVar9 = piVar12[2];
      }
      pcVar16 = (char *)FUN_000368b0(iVar9);
      if ((pcVar16 == (char *)0x0) && (pcVar16 = pcVar20, pcVar20 == (char *)0x0)) {
        pcVar16 = local_44;
      }
      iVar9 = (*DAT_0007587c)(pcVar16);
      piVar12[6] = iVar9;
      if (iVar9 != 0) {
        pcVar16 = (char *)*piVar12;
        *(undefined1 *)((int)piVar12 + 0x3a) = 1;
        goto joined_r0x00025eda;
      }
LAB_00025ef6:
      uVar15 = 1;
      goto LAB_00025c92;
    }
joined_r0x00025eda:
    if (pcVar16 == (char *)0x0) {
      uVar10 = piVar12[7];
      if (((uint)(piVar1 == piVar12) & (uVar10 ^ 4) >> 2) == 0) goto LAB_00025ba6;
      goto LAB_00025ef6;
    }
    iVar9 = piVar12[1];
    if (iVar9 == 0) {
      uVar10 = piVar12[7];
      if (((uint)(piVar1 == piVar12) & (uVar10 ^ 4) >> 2) != 0) {
        sVar2 = strlen(pcVar16);
        iVar9 = sVar2 + 1;
        goto LAB_00025f82;
      }
    }
    else {
      pcVar21 = pcVar16 + -1;
      do {
        pcVar21 = pcVar21 + 1;
        if (*pcVar21 == '\0') {
          uVar15 = 3;
          goto LAB_00025c92;
        }
      } while (pcVar16 + iVar9 + -1 != pcVar21);
      uVar10 = piVar12[7];
      if (((uint)(piVar1 == piVar12) & (uVar10 ^ 4) >> 2) != 0) {
LAB_00025f82:
        iVar9 = FUN_00046638(pcVar16,iVar9);
        *piVar12 = iVar9;
        if (iVar9 == 0) goto LAB_00025ef6;
        uVar10 = piVar12[7];
        *(undefined1 *)(piVar12 + 0xe) = 1;
      }
    }
LAB_00025ba6:
    pcVar16 = (char *)piVar12[2];
    if (((uVar10 & 0x6b) == 0) && (pcVar16 != (char *)0x0)) {
      iVar9 = piVar12[4];
      if (iVar9 == 0) {
        sVar2 = strlen(pcVar16);
        iVar9 = sVar2 + 1;
      }
      pcVar16 = (char *)FUN_00046638(pcVar16,iVar9);
      piVar12[2] = (int)pcVar16;
      if (pcVar16 == (char *)0x0) goto LAB_00025ef6;
      uVar10 = piVar12[7];
      *(undefined1 *)((int)piVar12 + 0x39) = 1;
    }
    iVar9 = piVar12[8];
    pcVar21 = (char *)*piVar12;
    sVar2 = piVar12[1];
    uVar22 = *(undefined8 *)(piVar12 + 4);
    iVar5 = piVar12[6];
    uVar19 = piVar12[9];
    iVar6 = piVar12[0xc];
    iVar7 = piVar12[10];
    iVar8 = piVar12[0xb];
    if (sVar2 == 0 && pcVar21 != (char *)0x0) {
      sVar2 = strlen(pcVar21);
    }
    if (((int)(uVar19 | sVar2) < 0) || (iVar3 = (*DAT_00075880)(1,0x40), iVar3 == 0))
    goto LAB_00025ef6;
    *(undefined8 *)(iVar3 + 0x38) = uVar22;
    *(char **)(iVar3 + 4) = pcVar21;
    *(int *)(iVar3 + 0x14) = iVar9;
    *(uint *)(iVar3 + 0x18) = uVar19;
    *(uint *)(iVar3 + 0x28) = uVar10 | 0x80;
    *(size_t *)(iVar3 + 8) = sVar2;
    *(char **)(iVar3 + 0xc) = pcVar16;
    *(int *)(iVar3 + 0x1c) = iVar5;
    *(int *)(iVar3 + 0x20) = iVar6;
    *(int *)(iVar3 + 0x2c) = iVar7;
    *(int *)(iVar3 + 0x30) = iVar8;
    if (iVar18 == 0) {
      piVar11 = (int *)*param_2;
      if ((int *)*param_2 == (int *)0x0) {
        piVar11 = param_1;
      }
      *piVar11 = iVar3;
      *param_2 = iVar3;
    }
    else {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar18 + 0x24);
      *(int *)(iVar18 + 0x24) = iVar3;
    }
    piVar11 = piVar12 + 6;
    piVar12 = (int *)piVar12[0xd];
    if ((char *)*piVar11 != (char *)0x0) {
      pcVar20 = (char *)*piVar11;
    }
    if (piVar12 == (int *)0x0) goto LAB_00025ffe;
    pcVar16 = (char *)*piVar12;
    iVar18 = iVar3;
    goto joined_r0x00025b3a;
  }
  uVar15 = 5;
LAB_00025c92:
  do {
    if ((char)piVar12[0xe] != '\0') {
      (*DAT_00075874)(*piVar12);
      *piVar12 = 0;
      *(undefined1 *)(piVar12 + 0xe) = 0;
    }
    if (*(char *)((int)piVar12 + 0x39) != '\0') {
      (*DAT_00075874)(piVar12[2]);
      piVar12[2] = 0;
      *(undefined1 *)((int)piVar12 + 0x39) = 0;
    }
    if (*(char *)((int)piVar12 + 0x3a) != '\0') {
      (*DAT_00075874)(piVar12[6]);
      piVar12[6] = 0;
      *(undefined1 *)((int)piVar12 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar12 + 0x3b) != '\0') {
      (*DAT_00075874)(piVar12[10]);
      piVar12[10] = 0;
      *(undefined1 *)((int)piVar12 + 0x3b) = 0;
    }
    piVar12 = (int *)piVar12[0xd];
  } while (piVar12 != (int *)0x0);
LAB_00025acc:
LAB_00025ace:
  do {
    piVar12 = (int *)piVar1[0xd];
    (*DAT_00075874)(piVar1);
    piVar1 = piVar12;
  } while (piVar12 != (int *)0x0);
  return uVar15;
}
