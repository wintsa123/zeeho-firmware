// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002648c、FUN_0009afda、FUN_0009c91e、FUN_0008b934、FUN_00097564，使用字符串 "unterminated {"，并访问全局量 LAB_00026558，按多分支选择处理路径。
// 名称：FUN_00026538
// 地址：0x26538
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00026538(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  byte bVar14;
  undefined1 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined1 uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  int local_4c;
  int local_40;
  undefined1 local_2a;
  undefined1 local_29 [5];

  local_29[0] = 10;
  iVar19 = 0;
  pcVar5 = (char *)FUN_0002648c(&local_2a,local_29);
LAB_00026558:
  uVar20 = local_2a;
  if (pcVar5 == (char *)0x0) {
    return;
  }
  iVar19 = iVar19 + 1;
  pcVar6 = (char *)FUN_0002648c(&local_2a,local_29);
  bVar3 = false;
  pcVar10 = pcVar5;
  pcVar5 = pcVar6;
LAB_00026578:
  piVar18 = DAT_000d92a4;
  do {
    if (piVar18 == (int *)0x0) goto LAB_00026ad0;
    bVar14 = *(byte *)(piVar18 + 0xb);
    uVar16 = (uint)bVar14;
    if ((int)(uVar16 << 0x1e) < 0) {
LAB_000265d0:
      *(byte *)(piVar18 + 0xb) = bVar14 | 2;
      if (piVar18[6] < -1) {
        piVar18[6] = (iVar19 - piVar18[6]) + -2;
      }
      iVar11 = piVar18[6];
      if (0 < piVar18[4]) {
        piVar18[4] = 0xfffffffe;
      }
      if (iVar11 == 0) {
        bVar22 = false;
        if (piVar18[2] != 0) goto LAB_00026662;
      }
      else {
        if (iVar11 == -1) {
          if (pcVar5 != (char *)0x0) {
LAB_00026662:
            if ((piVar18[2] == 0) || (-1 < (int)(uVar16 << 0x1e))) {
              bVar22 = true;
            }
            else {
              iVar11 = FUN_0009afda(piVar18[2],pcVar10,0,0,0);
              bVar22 = iVar11 != 0;
            }
            goto LAB_00026600;
          }
        }
        else if (iVar19 < iVar11) goto LAB_00026662;
        bVar22 = false;
      }
LAB_00026600:
      *(byte *)(piVar18 + 0xb) = *(byte *)(piVar18 + 0xb) & 0xfd | bVar22 << 1;
      bVar22 = true;
    }
    else {
      iVar11 = piVar18[4];
      if (iVar11 == 0) {
        if (((piVar18[6] != 0) || (piVar18[1] != 0)) || (piVar18[2] != 0)) goto LAB_0002659e;
        goto LAB_000265d0;
      }
      if (0 < iVar11) {
        if ((piVar18[6] == 0) && (piVar18[2] == 0)) {
          if (iVar19 == iVar11) goto LAB_000265d0;
          goto LAB_0002659e;
        }
        if (iVar19 < iVar11) goto LAB_0002659e;
LAB_000265c6:
        bVar14 = *(byte *)(piVar18 + 0xb);
        goto LAB_000265d0;
      }
LAB_0002659e:
      if ((piVar18[1] != 0) && (iVar11 = FUN_0009afda(piVar18[1],pcVar10,0,0,0), iVar11 == 0)) {
        _DAT_000d92a0 = piVar18[1];
        goto LAB_000265c6;
      }
      bVar14 = *(byte *)(piVar18 + 0xb);
      if ((piVar18[4] == -1) && (pcVar5 == (char *)0x0)) goto LAB_000265d0;
      *(byte *)(piVar18 + 0xb) = bVar14 & 0xfd;
      bVar22 = false;
    }
    if (*(char *)((int)piVar18 + 0x2e) == '{') {
      if ((*(byte *)(piVar18 + 0xb) & 1) == 0) {
        bVar22 = (bool)(bVar22 ^ 1);
      }
      if (bVar22) {
        iVar11 = 0;
        do {
          if (*(char *)((int)piVar18 + 0x2e) == '{') {
            iVar11 = iVar11 + 1;
          }
          else if ((*(char *)((int)piVar18 + 0x2e) == '}') && (iVar11 = iVar11 + -1, iVar11 == 0))
          break;
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) {
            pcVar5 = "unterminated {";
            goto LAB_0002665a;
          }
        } while( true );
      }
      goto switchD_000266b6_caseD_3e;
    }
    if ((*(byte *)(piVar18 + 0xb) & 1) == 0) {
      bVar22 = (bool)(bVar22 ^ 1);
    }
    if (bVar22) goto switchD_000266b6_caseD_3e;
    if (piVar18[1] != 0) {
      _DAT_000d92a0 = piVar18[1];
    }
    switch(*(undefined1 *)((int)piVar18 + 0x2e)) {
    case 0x3d:
      FUN_0009c91e(DAT_000d9230,"%d\n",iVar19);
      break;
    case 0x44:
      goto switchD_000266b6_caseD_44;
    case 0x47:
      if (pcVar10 == (char *)0x0) {
        iVar11 = 2;
      }
      else {
        iVar11 = FUN_0008b934(pcVar10);
        iVar11 = iVar11 + 2;
      }
      iVar9 = 0;
      if (DAT_000d9238 != (char *)0x0) {
        iVar9 = FUN_0008b934();
      }
      pcVar6 = (char *)FUN_00097564(pcVar10,iVar11 + iVar9);
      if (iVar11 == 2) {
        *pcVar6 = '\0';
      }
      FUN_0008b84c(pcVar6,&DAT_000bb1ac);
      if (DAT_000d9238 != (char *)0x0) {
        FUN_0008b84c(pcVar6);
      }
      goto LAB_00026bec;
    case 0x48:
      if (DAT_000d9238 == (char *)0x0) {
        iVar11 = 2;
      }
      else {
        iVar11 = FUN_0008b934();
        iVar11 = iVar11 + 2;
      }
      iVar9 = 0;
      if (pcVar10 != (char *)0x0) {
        iVar9 = FUN_0008b934();
      }
      DAT_000d9238 = (char *)FUN_00097564(DAT_000d9238,iVar11 + iVar9);
      if (iVar11 == 2) {
        *DAT_000d9238 = '\0';
      }
      FUN_0008b84c(DAT_000d9238,&DAT_000bb1ac);
      if (pcVar10 != (char *)0x0) {
        FUN_0008b84c(DAT_000d9238,pcVar10);
      }
      break;
    case 0x4e:
      if (pcVar5 == (char *)0x0) goto LAB_00026ad0;
      iVar19 = iVar19 + 1;
      iVar11 = FUN_0008b934(pcVar10);
      iVar9 = FUN_0008b934(pcVar5);
      pcVar10 = (char *)FUN_00097564(pcVar10,iVar11 + iVar9 + 2);
      pcVar10[iVar11] = '\n';
      FUN_0008b908(pcVar10 + iVar11 + 1,pcVar5);
      uVar20 = local_2a;
      pcVar5 = (char *)FUN_0002648c(&local_2a,local_29);
      break;
    case 0x50:
      puVar13 = (undefined1 *)FUN_0008b864(pcVar10,10);
      if (puVar13 == (undefined1 *)0x0) goto switchD_000266b6_caseD_70;
      *puVar13 = 0;
      FUN_000263f0(pcVar10,DAT_000d9230,local_29,10);
      *puVar13 = 10;
      break;
    case 0x54:
      if (!bVar3) goto switchD_000266b6_caseD_62;
      break;
    case 0x61:
      uVar8 = FUN_00097514(piVar18[9]);
      FUN_00097878(&DAT_000d92ac,uVar8);
      break;
    case 0x62:
switchD_000266b6_caseD_62:
      iVar11 = piVar18[9];
      if (iVar11 == 0) goto LAB_00026ad0;
      piVar18 = DAT_000d92a4;
      while( true ) {
        if (piVar18 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("can\'t find label for jump to \'%s\'",iVar11);
        }
        if (((*(char *)((int)piVar18 + 0x2e) == ':') && (piVar18[9] != 0)) &&
           (iVar9 = FUN_0008b8ec(piVar18[9],iVar11), iVar9 == 0)) break;
        piVar18 = (int *)*piVar18;
      }
      break;
    case 99:
      if (-1 < (int)((uint)*(byte *)(piVar18 + 0xb) << 0x1e)) {
        uVar20 = 10;
        pcVar6 = (char *)piVar18[9];
        goto LAB_00026a42;
      }
    case 100:
      goto switchD_000266b6_caseD_64;
    case 0x67:
      FUN_0008603c(pcVar10);
      pcVar10 = DAT_000d9238;
      if (DAT_000d9238 == (char *)0x0) {
        pcVar10 = "";
      }
      pcVar10 = (char *)FUN_00097514(pcVar10);
      break;
    case 0x68:
      FUN_0008603c(DAT_000d9238);
      DAT_000d9238 = (char *)FUN_00097514(pcVar10);
      break;
    case 0x69:
      uVar15 = 10;
      pcVar6 = (char *)piVar18[9];
      puVar13 = local_29;
      uVar8 = DAT_000d9230;
      goto LAB_00026a2a;
    case 0x6e:
      if (DAT_000d9228 == 0) {
        FUN_000263f0(pcVar10,DAT_000d9230,local_29,uVar20);
      }
      if (pcVar5 == (char *)0x0) goto switchD_000266b6_caseD_64;
      iVar19 = iVar19 + 1;
      FUN_0008603c(pcVar10);
      uVar20 = local_2a;
      pcVar6 = (char *)FUN_0002648c(&local_2a,local_29);
      bVar3 = false;
      pcVar10 = pcVar5;
LAB_00026ac4:
      pcVar5 = pcVar6;
      break;
    case 0x70:
switchD_000266b6_caseD_70:
      uVar15 = 10;
      puVar13 = local_29;
      uVar8 = DAT_000d9230;
      goto LAB_000267fc;
    case 0x71:
      FUN_0008603c(pcVar5);
      pcVar5 = (char *)0x0;
LAB_00026ad0:
      if (DAT_000d9228 == 0) {
        pcVar6 = pcVar10;
LAB_00026a42:
        FUN_000263f0(pcVar6,DAT_000d9230,local_29,uVar20);
      }
      goto switchD_000266b6_caseD_64;
    case 0x72:
      iVar11 = FUN_000804c4(piVar18[9]);
      if (iVar11 != 0) {
        while (iVar9 = FUN_0009125c(iVar11), iVar9 != 0) {
          FUN_00097878(&DAT_000d92ac,iVar9);
        }
        FUN_0009c61e(iVar11);
      }
      break;
    case 0x73:
      local_4c = piVar18[3];
      if ((local_4c == 0) && (local_4c = _DAT_000d92a0, _DAT_000d92a0 == 0)) {
        pcVar5 = "no previous regexp";
LAB_0002665a:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar5);
      }
      _DAT_000d92a0 = local_4c;
      iVar11 = FUN_0009afda(local_4c,pcVar10,10,&DAT_000d9250,0);
      if (iVar11 != 1) {
        DAT_000d92b4 = (char *)FUN_00097610(0x40);
        bVar2 = false;
        DAT_000d92b8 = 0;
        DAT_000d92bc = 0x40;
        local_40 = 0;
        bVar23 = true;
        bVar22 = false;
        pcVar6 = pcVar10;
        do {
          iVar4 = DAT_000d9254;
          iVar9 = _DAT_000d9250;
          local_40 = local_40 + 1;
          iVar11 = 0;
          if ((piVar18[10] == 0) || (iVar11 = 0, local_40 == piVar18[10])) {
            for (; iVar11 < iVar9; iVar11 = iVar11 + 1) {
              FUN_00026160(pcVar6[iVar11]);
            }
            iVar11 = iVar4;
            if ((bVar23) || (iVar9 != 0 || iVar4 != 0)) {
              iVar17 = piVar18[9];
              for (iVar21 = 0; cVar1 = *(char *)(iVar17 + iVar21), cVar1 != '\0';
                  iVar21 = iVar21 + 1) {
                if (cVar1 == '\\') {
                  iVar21 = iVar21 + 1;
                  uVar16 = (uint)*(byte *)(iVar17 + iVar21);
                  if (uVar16 - 0x30 < 10) {
                    iVar7 = uVar16 - 0x2b;
                    if ((&DAT_000d9228)[iVar7 * 2] != -1) {
                      for (pcVar12 = pcVar6 + (&DAT_000d9228)[iVar7 * 2];
                          (int)pcVar12 - (int)pcVar6 < (int)(&DAT_000d922c)[iVar7 * 2];
                          pcVar12 = pcVar12 + 1) {
                        FUN_00026160(*pcVar12);
                      }
                    }
                  }
                  else {
LAB_000269fa:
                    FUN_00026160();
                  }
                }
                else {
                  if (cVar1 != '&') goto LAB_000269fa;
                  for (pcVar12 = pcVar6 + _DAT_000d9250; (int)pcVar12 - (int)pcVar6 < DAT_000d9254;
                      pcVar12 = pcVar12 + 1) {
                    FUN_00026160(*pcVar12);
                  }
                }
              }
              if (iVar9 == iVar4) {
                bVar22 = true;
                goto LAB_000268c2;
              }
              bVar22 = true;
            }
            else {
LAB_000268c2:
              if (pcVar6[iVar4] == '\0') {
                bVar2 = true;
              }
              else {
                FUN_00026160();
                iVar11 = iVar4 + 1;
              }
            }
            pcVar6 = pcVar6 + iVar11;
            if (piVar18[10] != 0) break;
            bVar23 = iVar9 == iVar4;
          }
          else {
            for (; pcVar12 = pcVar6 + iVar11, iVar11 < iVar4; iVar11 = iVar11 + 1) {
              FUN_00026160();
            }
            if (-1 < iVar4) {
              pcVar6 = pcVar6 + iVar4;
            }
            if ((iVar9 == iVar4) && (*pcVar12 != '\0')) {
              pcVar6 = pcVar6 + 1;
              FUN_00026160();
            }
          }
          if (*pcVar6 == '\0') {
            if (bVar2) break;
            bVar2 = true;
          }
          iVar11 = FUN_0009afda(local_4c,pcVar6,10,&DAT_000d9250,1);
        } while (iVar11 != 1);
        do {
          cVar1 = *pcVar6;
          FUN_00026160();
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_0008603c(pcVar10);
        pcVar10 = DAT_000d92b4;
        if (bVar22) {
          if ((int)((uint)*(byte *)(piVar18 + 0xb) << 0x1d) < 0) {
            FUN_000263f0(DAT_000d92b4,DAT_000d9230,local_29,uVar20);
          }
          if (piVar18[8] != 0) {
            FUN_000263f0(pcVar10,piVar18[8],(int)piVar18 + 0x2d,uVar20);
          }
          bVar3 = true;
          pcVar6 = pcVar5;
          goto LAB_00026ac4;
        }
      }
      break;
    case 0x74:
      if (bVar3) {
        bVar3 = false;
        goto switchD_000266b6_caseD_62;
      }
      break;
    case 0x77:
      puVar13 = (undefined1 *)((int)piVar18 + 0x2d);
      uVar8 = piVar18[8];
      uVar15 = uVar20;
LAB_000267fc:
      pcVar6 = pcVar10;
LAB_00026a2a:
      FUN_000263f0(pcVar6,uVar8,puVar13,uVar15);
      break;
    case 0x78:
      if (DAT_000d9238 == (char *)0x0) {
        DAT_000d9238 = (char *)FUN_000976be(1);
      }
      pcVar6 = DAT_000d9238;
      DAT_000d9238 = pcVar10;
LAB_00026bec:
      uVar20 = 10;
      pcVar10 = pcVar6;
      break;
    case 0x79:
      pcVar6 = pcVar10 + -1;
LAB_000267b2:
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 != '\0') {
        for (iVar11 = 0; cVar1 = *(char *)(piVar18[9] + iVar11), cVar1 != '\0'; iVar11 = iVar11 + 2)
        {
          if (cVar1 == *pcVar6) {
            *pcVar6 = *(char *)(iVar11 + piVar18[9] + 1);
            break;
          }
        }
        goto LAB_000267b2;
      }
    }
switchD_000266b6_caseD_3e:
    piVar18 = (int *)*piVar18;
  } while( true );
switchD_000266b6_caseD_44:
  iVar11 = FUN_0008b864(pcVar10,10);
  if (iVar11 == 0) goto switchD_000266b6_caseD_64;
  FUN_00090798(pcVar10,iVar11 + 1);
  goto LAB_00026578;
switchD_000266b6_caseD_64:
  FUN_00026460(local_29);
  FUN_0008603c(pcVar10);
  goto LAB_00026558;
}
