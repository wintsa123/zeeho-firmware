// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055ae0、FUN_0008b934、FUN_00056a64、FUN_00096ed8、FUN_0008ec00，使用字符串 "can\'t create pipe: %m"，并访问全局量 DAT_000b13b8，按多分支选择处理路径。
// 名称：FUN_000581c8
// 地址：0x581c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000581c8(char *param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  undefined *local_c4;
  undefined1 auStack_b4 [12];
  int local_a8;
  int local_a4;

  if ((int)(param_2 << 0x1d) < 0) {
    local_c4 = &DAT_000b13b8;
    if ((param_2 & 0x20) != 0) {
      local_c4 = &DAT_000b13b9;
    }
  }
  else {
    local_c4 = &DAT_000b13ba;
  }
  if ((param_2 & 2) == 0) {
    uVar11 = 0;
    uVar10 = param_2;
    goto LAB_000581fe;
  }
  uVar10 = param_2 & 0xfffffffd;
  uVar11 = 0;
LAB_000581f6:
  if (*param_1 != '~') goto LAB_000581fe;
  pcVar12 = param_1;
  while( true ) {
    bVar1 = pcVar12[1];
    if (bVar1 == 0) break;
    if (bVar1 == 0x88) goto LAB_000581fe;
    if (bVar1 < 0x89) {
      if (bVar1 == 0x83) break;
      if (bVar1 < 0x84) {
        if (bVar1 == 0x81) goto LAB_000581fe;
        if ((bVar1 < 0x82) && ((bVar1 == 0x2f || ((bVar1 == 0x3a && ((uVar10 & 4) != 0)))))) break;
      }
    }
    pcVar12 = pcVar12 + 1;
  }
  pcVar12[1] = '\0';
  if (param_1[1] == '\0') {
    pcVar5 = (char *)FUN_00055ae0(&DAT_000a5e1e);
LAB_000582f8:
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      pcVar12[1] = bVar1;
      uVar4 = FUN_0008b934(pcVar5);
      FUN_00056a64(pcVar5,uVar4,2,uVar10 & 0x11);
      param_1 = pcVar12 + 1;
      goto LAB_000581fe;
    }
  }
  else {
    iVar6 = FUN_00096ed8(param_1 + 1);
    if (iVar6 != 0) {
      pcVar5 = *(char **)(iVar6 + 0x14);
      goto LAB_000582f8;
    }
  }
  pcVar12[1] = bVar1;
LAB_000581fe:
  iVar6 = DAT_000d9ac4;
  iVar14 = 0;
  pcVar12 = param_1;
  iVar7 = (int)DAT_000d9b94 - *(int *)(DAT_000d9ac4 + 4);
  do {
    iVar3 = FUN_0008ec00(pcVar12 + iVar14,local_c4);
    iVar3 = iVar3 + iVar14;
    bVar1 = pcVar12[iVar3];
    if ((bVar1 != 0) && (((bVar1 & 0x80) == 0 || (bVar1 == 0x87)))) {
      iVar3 = iVar3 + 1;
    }
    if (iVar3 == 0) {
      iVar13 = iVar7;
    }
    else {
      uVar4 = FUN_00056a40(iVar3,DAT_000d9b94);
      DAT_000d9b94 = (char *)FUN_0008f5c0(uVar4,pcVar12,iVar3);
      iVar13 = (int)DAT_000d9b94 - *(int *)(iVar6 + 4);
      if ((((param_2 & 0xc0) == 0x40) && (uVar11 == 0)) && (iVar7 < iVar13)) {
        FUN_00055708(iVar7,iVar13,0);
      }
    }
    pcVar5 = DAT_000d9b94;
    param_1 = pcVar12 + iVar3 + 1;
    if (bVar1 == 0x3d) {
      if ((int)(uVar10 << 0x1a) < 0) {
        param_1 = pcVar12 + iVar3;
      }
      else {
        uVar10 = uVar10 | 0x20;
        local_c4 = local_c4 + 1;
LAB_00058360:
        pcVar5 = param_1 + -1;
        param_1 = pcVar12 + iVar3;
        if (*pcVar5 == '~') goto LAB_000581f6;
      }
switchD_000582a4_caseD_85:
      iVar14 = 0;
    }
    else {
      if (bVar1 < 0x3e) {
        if (bVar1 == 0) {
          return;
        }
        if (bVar1 == 0x3a) goto LAB_00058360;
      }
      switch(bVar1) {
      case 0x81:
        iVar13 = iVar13 + 1;
        iVar14 = 1;
        break;
      case 0x82:
        goto switchD_000582a4_caseD_82;
      case 0x83:
        return;
      case 0x84:
        iVar7 = DAT_000d9b80[1];
        *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
        iVar6 = DAT_000d9ac4;
        iVar14 = (int)DAT_000d9b94 - *(int *)(DAT_000d9ac4 + 4);
        FUN_000559d0(auStack_b4,iVar14);
        if (iVar7 == 0) {
          iVar7 = -1;
          uVar4 = 0;
        }
        else {
          iVar3 = FUN_0009ede0(&local_a8);
          if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00055e24("can\'t create pipe: %m");
          }
          uVar4 = FUN_000557d8(1);
          iVar3 = FUN_00057bc0(uVar4,iVar7,2);
          if (iVar3 == 0) {
            FUN_00055504();
            FUN_0009ea74(local_a8);
            if (local_a4 != 1) {
              FUN_00055ed4(local_a4,1);
              FUN_0009ea74(local_a4);
            }
            *(undefined1 *)(DAT_000d9a5c + 0x3d) = 0;
            FUN_00055750();
            FUN_00057e94(iVar7,1);
          }
          FUN_0009ea74(local_a4);
          iVar7 = local_a8;
        }
        FUN_00055928(auStack_b4);
        goto LAB_0005846c;
      default:
        goto switchD_000582a4_caseD_85;
      case 0x87:
        param_1 = pcVar12 + iVar3;
        pcVar12 = *(char **)(DAT_000d9ac4 + 4);
        DAT_000d9b94[-1] = '\0';
        pcVar5 = pcVar5 + -2;
        goto LAB_000584d0;
      case 0x88:
        if ((uVar11 == 0) && (iVar7 = FUN_0008b2c4(param_1,&DAT_000b0b7b,5), iVar7 == 0)) {
          iVar6 = FUN_000592ac(param_1 + 1,uVar10 | 0x80);
          param_1 = (char *)(iVar6 + 1);
          goto LAB_000581fe;
        }
        uVar11 = uVar11 ^ 0x80;
        iVar14 = 0;
      }
      if ((uVar10 & 0x11) != 0) {
        param_1 = pcVar12 + iVar3;
        iVar14 = iVar14 + 1;
        iVar13 = iVar13 + 1;
      }
    }
    pcVar12 = param_1;
    iVar7 = iVar13;
  } while( true );
LAB_000584d0:
  for (; *pcVar5 != -0x7a; pcVar5 = pcVar5 + -1) {
  }
  pcVar8 = pcVar5;
  do {
    uVar9 = (int)pcVar5 - (int)pcVar8;
    if (pcVar8 <= pcVar12) break;
    pcVar8 = pcVar8 + -1;
  } while (*pcVar8 == -0x7f);
  if ((uVar9 & 1) != 0) {
    pcVar5 = pcVar5 + ~uVar9;
    goto LAB_000584d0;
  }
  iVar6 = (int)pcVar5 - (int)pcVar12;
  FUN_0005566c(iVar6);
  DAT_000d9b94 = pcVar5;
  if ((uVar10 & 0x11) != 0) {
    FUN_00056ae0(pcVar5 + 1,0,0);
  }
  FUN_00055e4c(pcVar5 + 1);
  iVar7 = FUN_00056c18();
  if ((uVar10 & 0x80) == 0 && uVar11 == 0) {
    FUN_00055708(iVar6,iVar6 + iVar7);
  }
  goto LAB_000581fe;
LAB_0005846c:
  if (iVar7 < 0) goto LAB_00058552;
  iVar3 = FUN_0009095a(iVar7,&local_a8,0x80);
  if (iVar3 < 1) {
    FUN_0009ea74(iVar7);
    uVar2 = FUN_00057a4c(uVar4);
    *(undefined1 *)(DAT_000d9a5c + 1) = uVar2;
    goto LAB_00058552;
  }
  FUN_00056a64(&local_a8,iVar3,(uVar10 & 0xff | uVar11) >> 7,uVar10 & 0x11);
  goto LAB_0005846c;
LAB_00058552:
  FUN_0005551c();
  pcVar12 = DAT_000d9b94;
  do {
    DAT_000d9b94 = pcVar12;
    if (DAT_000d9b94 <= *(char **)(iVar6 + 4)) break;
    pcVar12 = DAT_000d9b94 + -1;
  } while (DAT_000d9b94[-1] == '\n');
  if ((uVar10 & 0x80) == 0 && uVar11 == 0) {
    FUN_00055708(iVar14,(int)DAT_000d9b94 - (int)*(char **)(iVar6 + 4));
  }
  DAT_000d9b80 = (int *)*DAT_000d9b80;
  goto LAB_000581fe;
switchD_000582a4_caseD_82:
  param_1 = (char *)FUN_000592ac(param_1,uVar10 | uVar11);
  goto LAB_000581fe;
}
