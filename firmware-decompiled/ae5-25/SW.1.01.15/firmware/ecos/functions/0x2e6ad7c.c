// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，并访问全局量 LAB_ram_02e6adbc，按多分支选择处理路径。
// 名称：FUN_ram_02e6ad7c
// 地址：0x2e6ad7c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * FUN_ram_02e6ad7c(int *param_1,int param_2,char *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  char *pcVar17;
  uint uVar18;
  code *pcVar19;
  char *pcVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  char *pcVar24;
  char *pcVar25;
  undefined4 uVar26;
  char *pcVar27;
  int unaff_gp;
  int unaff_lp;
  char *pcVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  uint local_2e4;
  char *local_2e0;
  int local_2d8;
  uint local_2d4;
  char *local_2d0;
  char *local_2cc;
  char local_2c2;
  char local_2c1 [5];
  int local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined8 local_2b0;
  char *local_2a8 [76];
  char local_176 [324];
  char local_32 [2];

  pcVar28 = local_32 + 2;
  if (((param_1 == *(int **)(unaff_gp + -0x23cb0)) || (param_1 == *(int **)(unaff_gp + -0x23cc8)))
     && ((iVar10 = FUN_ram_02e692d4(), iVar10 != 0 || (iVar10 = FUN_ram_02e692c8(), iVar10 != 0))))
  {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n",unaff_gp + -0x23c60,
                     unaff_lp + -4);
    syscall(0x911);
  }
  local_2d8 = 0;
  pcVar22 = (char *)0x0;
  local_2d0 = param_3;
LAB_ram_02e6adbc:
  pcVar24 = local_2d0;
  do {
    pcVar25 = pcVar24;
    if (*pcVar25 == '\0') {
      bVar3 = false;
      goto LAB_ram_02e6add4;
    }
    pcVar24 = pcVar25 + 1;
  } while (*pcVar25 != '%');
  bVar3 = true;
LAB_ram_02e6add4:
  pcVar24 = pcVar25 + -(int)local_2d0;
  if (pcVar24 != (char *)0x0) {
    local_2a8[0] = (char *)((param_2 + -1) - (int)pcVar22);
    if (pcVar24 <= local_2a8[0]) {
      local_2a8[0] = pcVar24;
    }
    iVar10 = (**(code **)(*param_1 + 8))
                       (param_1,local_2d0,local_2a8[0],local_2a8,*(code **)(*param_1 + 8));
    if (iVar10 != 0) goto LAB_ram_02e6bd32;
    if (local_2a8[0] < pcVar24) {
LAB_ram_02e6bd28:
      pcVar22 = pcVar22 + (int)local_2a8[0];
LAB_ram_02e6bd32:
      iVar10 = (**(code **)(*param_1 + 0xc))(param_1,*(code **)(*param_1 + 0xc));
      if (iVar10 != 0) {
        pcVar22 = (char *)0xffffffff;
      }
      return pcVar22;
    }
    pcVar22 = pcVar22 + (int)pcVar24;
  }
  if ((bVar3) && ((int)pcVar22 < param_2)) {
    local_2d0 = pcVar25 + 1;
    pcVar24 = (char *)0xffffffff;
    local_2c2 = '\0';
    local_2d4 = 0;
    uVar23 = 0;
    bVar7 = false;
    bVar2 = false;
    bVar4 = false;
    bVar6 = false;
    bVar3 = false;
    bVar5 = false;
    puVar12 = param_4;
LAB_ram_02e6ae34:
    uVar21 = (uint)*local_2d0;
    local_2d0 = local_2d0 + 1;
LAB_ram_02e6ae40:
    switch(uVar21) {
    case 0x20:
      goto switchD_ram_02e6ae5c_caseD_20;
    default:
      goto switchD_ram_02e6ae5c_caseD_21;
    case 0x23:
      bVar4 = true;
      goto LAB_ram_02e6ae34;
    case 0x2a:
      local_2d4 = *puVar12;
      puVar12 = puVar12 + 1;
      if ((int)local_2d4 < 0) {
        local_2d4 = -local_2d4;
        goto switchD_ram_02e6ae5c_caseD_2d;
      }
      goto LAB_ram_02e6ae34;
    case 0x2b:
      local_2c2 = '+';
      goto LAB_ram_02e6ae34;
    case 0x2d:
switchD_ram_02e6ae5c_caseD_2d:
      uVar23 = uVar23 | 4;
      goto LAB_ram_02e6ae34;
    case 0x2e:
      uVar21 = (uint)*local_2d0;
      local_2d0 = local_2d0 + 1;
      if (uVar21 == 0x2a) {
        uVar21 = *puVar12;
        pcVar24 = (char *)(-(uint)((int)uVar21 < 0) | uVar21 * (-1 < (int)uVar21));
        puVar12 = puVar12 + 1;
        goto LAB_ram_02e6ae34;
      }
      iVar10 = 0;
      while (uVar21 - 0x30 < 10) {
        cVar9 = *local_2d0;
        local_2d0 = local_2d0 + 1;
        iVar10 = (uVar21 - 0x30) + iVar10 * 10;
        uVar21 = (uint)cVar9;
      }
      pcVar24 = (char *)(iVar10 * (uint)(-2 < iVar10) | -(uint)(iVar10 < -1));
      goto LAB_ram_02e6ae40;
    case 0x30:
      uVar23 = uVar23 | 0x80;
      goto LAB_ram_02e6ae34;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_ram_02e6ae5c_caseD_31;
    case 0x44:
      bVar3 = true;
      goto LAB_ram_02e6b034;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      puVar16 = (undefined4 *)((int)puVar12 + 7U & 0xfffffff8);
      param_4 = puVar16 + 2;
      uVar26 = *puVar16;
      uVar14 = puVar16[1];
      if ((int)pcVar24 < 0x10) {
        local_2cc = (char *)0x0;
        if (pcVar24 == (char *)0xffffffff) {
          pcVar24 = (char *)0x6;
        }
      }
      else {
        if (((uVar21 & 0xffffffdf) != 0x47) || (local_2cc = (char *)0x0, bVar4)) {
          local_2cc = pcVar24 + -0xf;
        }
        pcVar24 = (char *)0xf;
      }
      local_176[2] = '\0';
      local_2c1[0] = '\0';
      if ((int)uVar14 < 0) {
        uVar14 = uVar14 ^ 0x80000000;
        local_2c1[0] = '-';
      }
      iVar10 = FUN_ram_02d14b68(uVar26,uVar14 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar10 != 0) {
LAB_ram_02e6b6ae:
        cVar9 = '\0';
        if (uVar21 - 0x65 < 3) {
          cVar9 = ' ';
        }
        iVar10 = FUN_ram_02d14b68(uVar26,uVar14,uVar26,uVar14);
        if (iVar10 == 0) {
          local_176[2] = cVar9 + 'I';
          local_176[3] = cVar9 + 'N';
          local_176[4] = cVar9 + 'F';
        }
        else {
          local_176[2] = cVar9 + 'N';
          local_176[3] = cVar9 + 'A';
          local_176[4] = local_176[2];
        }
        pcVar20 = local_176 + 5;
        pcVar25 = local_176 + 2;
        goto LAB_ram_02e6b702;
      }
      iVar11 = FUN_ram_02d13d84(uVar26,uVar14 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (0 < iVar11) goto LAB_ram_02e6b6ae;
      local_2bc = iVar10;
      uVar30 = FUN_ram_02e6c310(uVar26,uVar14,&local_2b8);
      pcVar25 = pcVar28;
      while( true ) {
        uVar8 = local_2b4;
        uVar26 = local_2b8;
        pcVar27 = pcVar25 + -1;
        iVar10 = FUN_ram_02d13d10(local_2b8,local_2b4,0,0);
        if (iVar10 == 0) break;
        uVar29 = FUN_ram_02d136b8(uVar26,uVar8,0,0x40240000);
        uVar29 = FUN_ram_02e6c310(uVar29,&local_2b8);
        local_2b0 = uVar29;
        uVar29 = FUN_ram_02d12fe8(uVar29,0x47ae147b,0x3f847ae1);
        FUN_ram_02d13f08(uVar29,0,0x40240000);
        cVar9 = FUN_ram_02d14ba8();
        *pcVar27 = cVar9 + '0';
        local_2bc = local_2bc + 1;
        pcVar25 = pcVar27;
      }
      if (uVar21 == 0x65) {
LAB_ram_02e6b2b6:
        bVar3 = false;
        local_2e4 = uVar21;
LAB_ram_02e6b2bc:
        if (local_2bc != 0) {
          local_176[3] = *pcVar25;
          if ((pcVar24 != (char *)0x0) || (bVar4)) {
            local_176[4] = '.';
            pcVar27 = local_176 + 5;
          }
          else {
            pcVar27 = local_176 + 4;
          }
          for (; pcVar25 = pcVar25 + 1, pcVar24 != (char *)0x0; pcVar24 = pcVar24 + -1) {
            if (pcVar28 <= pcVar25) goto LAB_ram_02e6b304;
            *pcVar27 = *pcVar25;
            pcVar27 = pcVar27 + 1;
          }
          if (pcVar28 <= pcVar25) goto LAB_ram_02e6b304;
          pcVar25 = (char *)FUN_ram_02e6acb8(0,0,&local_2bc,local_176 + 3,pcVar27 + -1,(int)*pcVar25
                                             ,local_2c1);
          uVar30 = 0;
          goto LAB_ram_02e6b308;
        }
        iVar10 = FUN_ram_02d13d10(uVar30,0,0);
        if (iVar10 != 0) {
          local_2bc = -1;
          while( true ) {
            uVar30 = FUN_ram_02d13f08(uVar30,0,0x40240000);
            uVar30 = FUN_ram_02e6c310(uVar30,&local_2b0);
            uVar29 = local_2b0;
            iVar10 = FUN_ram_02d13d10(local_2b0,0,0);
            if (iVar10 != 0) break;
            local_2bc = local_2bc + -1;
          }
          local_176[3] = FUN_ram_02d14ba8(uVar29);
          local_176[3] = local_176[3] + '0';
          if ((pcVar24 != (char *)0x0) || (bVar4)) {
            local_176[4] = '.';
            pcVar27 = local_176 + 5;
            pcVar25 = local_176 + 3;
            goto LAB_ram_02e6b3ae;
          }
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 == 0) goto LAB_ram_02e6bd70;
          pcVar25 = local_176 + 3;
          pcVar27 = local_176 + 4;
          goto LAB_ram_02e6b436;
        }
        local_176[3] = '0';
        if ((pcVar24 != (char *)0x0) || (bVar4)) {
          local_176[4] = '.';
          pcVar27 = local_176 + 5;
        }
        else {
LAB_ram_02e6bd70:
          pcVar27 = local_176 + 4;
        }
        pcVar25 = local_176 + 3;
        goto LAB_ram_02e6b452;
      }
      if ((int)uVar21 < 0x66) {
        if (uVar21 == 0x45) goto LAB_ram_02e6b2b6;
        if (uVar21 != 0x47) goto LAB_ram_02e6b6a6;
LAB_ram_02e6b4f2:
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)0x1;
        }
        if ((int)pcVar24 < local_2bc) {
LAB_ram_02e6b538:
          local_2e4 = uVar21 - 2;
          pcVar24 = pcVar24 + -1;
          bVar3 = true;
          goto LAB_ram_02e6b2bc;
        }
        if (local_2bc == 0) {
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 != 0) {
            iVar10 = FUN_ram_02d13e50(uVar30,0xeb1c432d,0x3f1a36e2);
            if (iVar10 < 0) goto LAB_ram_02e6b538;
          }
          local_176[3] = '0';
          pcVar15 = pcVar24;
          pcVar24 = local_176 + 4;
LAB_ram_02e6b57a:
          pcVar20 = pcVar24 + 1;
          *pcVar24 = '.';
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 == 0) {
LAB_ram_02e6b66e:
            bVar3 = true;
            goto LAB_ram_02e6b670;
          }
          if (pcVar15 == (char *)0x0) {
            bVar3 = true;
          }
          else {
            do {
              uVar30 = FUN_ram_02d13f08(uVar30,0,0x40240000);
              uVar30 = FUN_ram_02e6c310(uVar30,&local_2b0);
              uVar29 = local_2b0;
              cVar9 = FUN_ram_02d14ba8(local_2b0);
              *pcVar20 = cVar9 + '0';
              pcVar20 = pcVar20 + 1;
              iVar10 = FUN_ram_02d13d10(uVar29,0,0);
            } while (iVar10 == 0);
            while (pcVar15 = pcVar15 + -1, pcVar15 != (char *)0x0) {
              iVar10 = FUN_ram_02d13d10(uVar30,0,0);
              if (iVar10 == 0) goto LAB_ram_02e6b66e;
              uVar30 = FUN_ram_02d13f08(uVar30,0,0x40240000);
              uVar30 = FUN_ram_02e6c310(uVar30,&local_2b0);
              cVar9 = FUN_ram_02d14ba8(local_2b0);
              *pcVar20 = cVar9 + '0';
              pcVar20 = pcVar20 + 1;
            }
            iVar10 = FUN_ram_02d13d10(uVar30,0,0);
            bVar3 = true;
            if (iVar10 == 0) goto LAB_ram_02e6b670;
          }
LAB_ram_02e6b648:
          pcVar25 = (char *)FUN_ram_02e6acb8(uVar30,0,local_176 + 3,pcVar20 + -1,0,local_2c1);
          pcVar15 = (char *)0x0;
        }
        else {
          pcVar20 = local_176 + 3;
          pcVar25 = pcVar27;
          while( true ) {
            pcVar25 = pcVar25 + 1;
            pcVar15 = pcVar27 + (int)(pcVar24 + (1 - (int)pcVar25));
            if (pcVar28 <= pcVar25) break;
            *pcVar20 = *pcVar25;
            pcVar20 = pcVar20 + 1;
          }
          pcVar24 = pcVar20;
          if ((pcVar15 != (char *)0x0) || (bVar4)) goto LAB_ram_02e6b57a;
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 != 0) {
            bVar3 = false;
            goto LAB_ram_02e6b648;
          }
          bVar3 = false;
LAB_ram_02e6b670:
          pcVar25 = local_176 + 3;
        }
        if (bVar4) {
          pcVar15 = pcVar15 + (int)pcVar20;
          for (pcVar24 = pcVar20; pcVar20 = pcVar15, pcVar24 != pcVar15; pcVar24 = pcVar24 + 1) {
            *pcVar24 = '0';
          }
        }
        else if (bVar3) {
          do {
            if (pcVar20 <= pcVar25) break;
            pcVar20 = pcVar20 + -1;
          } while (*pcVar20 == '0');
          if (*pcVar20 != '.') {
            pcVar20 = pcVar20 + 1;
          }
        }
      }
      else if (uVar21 == 0x66) {
        if (local_2bc == 0) {
          local_176[3] = '0';
          pcVar15 = local_176 + 4;
        }
        else {
          pcVar15 = local_176 + 3;
          while (pcVar27 = pcVar27 + 1, pcVar27 < pcVar28) {
            *pcVar15 = *pcVar27;
            pcVar15 = pcVar15 + 1;
          }
        }
        if ((pcVar24 != (char *)0x0) || (bVar4)) {
          pcVar25 = pcVar15 + 1;
          *pcVar15 = '.';
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          pcVar15 = pcVar25;
          if (iVar10 != 0) {
            if (pcVar24 == (char *)0x0) goto LAB_ram_02e6b284;
            do {
              uVar30 = FUN_ram_02d13f08(uVar30,0,0x40240000);
              uVar30 = FUN_ram_02e6c310(uVar30,&local_2b0);
              pcVar24 = pcVar24 + -1;
              cVar9 = FUN_ram_02d14ba8(local_2b0);
              *pcVar15 = cVar9 + '0';
              pcVar15 = pcVar15 + 1;
              if (pcVar24 == (char *)0x0) goto LAB_ram_02e6b27e;
              iVar10 = FUN_ram_02d13d10(uVar30,0,0);
            } while (iVar10 != 0);
          }
LAB_ram_02e6b2a2:
          pcVar25 = local_176 + 3;
        }
        else {
LAB_ram_02e6b27e:
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 == 0) goto LAB_ram_02e6b2a2;
LAB_ram_02e6b284:
          pcVar25 = (char *)FUN_ram_02e6acb8(uVar30,0,local_176 + 3,pcVar15 + -1,0,local_2c1);
          pcVar24 = (char *)0x0;
        }
        pcVar20 = pcVar24 + (int)pcVar15;
        for (; pcVar15 != pcVar20; pcVar15 = pcVar15 + 1) {
          *pcVar15 = '0';
        }
      }
      else {
        if (uVar21 == 0x67) goto LAB_ram_02e6b4f2;
LAB_ram_02e6b6a6:
        pcVar25 = local_176 + 3;
        pcVar20 = pcVar25;
      }
      goto LAB_ram_02e6b702;
    case 0x4c:
      goto LAB_ram_02e6ae34;
    case 0x4f:
      bVar3 = true;
      goto LAB_ram_02e6b75e;
    case 0x55:
      bVar3 = true;
      goto LAB_ram_02e6b804;
    case 0x58:
      local_2d8 = unaff_gp + -0x23efc;
      goto LAB_ram_02e6b84a;
    case 99:
      param_4 = puVar12 + 1;
      local_176[2] = (char)*puVar12;
      goto LAB_ram_02e6b99e;
    case 100:
    case 0x69:
LAB_ram_02e6b034:
      if (bVar5) {
        puVar12 = (uint *)((int)puVar12 + 7U & 0xfffffff8);
        param_4 = puVar12 + 2;
        uVar18 = *puVar12;
        uVar14 = puVar12[1];
      }
      else {
        param_4 = puVar12 + 1;
        if ((bVar3) || (!bVar6)) {
          uVar18 = *puVar12;
        }
        else {
          uVar18 = (uint)(short)(ushort)*puVar12;
        }
        uVar14 = (int)uVar18 >> 0x1f;
      }
      if ((int)uVar14 < 0) {
        uVar18 = -uVar18;
        uVar14 = -(uint)(uVar18 != 0) - uVar14;
        local_2c2 = '-';
      }
      iVar10 = 1;
LAB_ram_02e6b8aa:
      uVar30 = CONCAT44(uVar14,uVar18);
      if (-1 < (int)pcVar24) {
        uVar23 = uVar23 & 0xffffff7f;
      }
      pcVar25 = pcVar28;
      if ((!(uVar18 == 0 && uVar14 == 0)) || (pcVar24 != (char *)0x0)) {
        if (iVar10 == 1) {
          while( true ) {
            pcVar25 = pcVar25 + -1;
            if (((int)((ulonglong)uVar30 >> 0x20) == 0) && ((uint)uVar30 < 10)) break;
            cVar9 = FUN_ram_02d11884(uVar30,10,0);
            *pcVar25 = cVar9 + '0';
            uVar30 = FUN_ram_02d114ec(uVar30,10,0);
          }
          *pcVar25 = (char)uVar30 + '0';
        }
        else if (iVar10 == 2) {
          do {
            pcVar25 = pcVar25 + -1;
            uVar13 = uVar18 & 0xf;
            uVar18 = uVar18 >> 4 | uVar14 << 0x1c;
            uVar14 = uVar14 >> 4;
            *pcVar25 = *(char *)(local_2d8 + uVar13);
          } while (uVar18 != 0 || uVar14 != 0);
        }
        else {
          do {
            pcVar27 = pcVar25;
            pcVar25 = pcVar27 + -1;
            bVar1 = (byte)uVar18;
            uVar18 = uVar18 >> 3 | uVar14 << 0x1d;
            cVar9 = (bVar1 & 7) + 0x30;
            uVar14 = uVar14 >> 3;
            *pcVar25 = cVar9;
          } while (uVar18 != 0 || uVar14 != 0);
          if ((bVar4) && (cVar9 != '0')) {
            pcVar27[-2] = '0';
            pcVar25 = pcVar27 + -2;
          }
        }
      }
      local_2cc = (char *)0x0;
      pcVar20 = pcVar28 + -(int)pcVar25;
      pcVar27 = pcVar24;
      break;
    case 0x68:
      bVar6 = true;
      goto LAB_ram_02e6ae34;
    case 0x6c:
      if (*local_2d0 == 'l') {
        local_2d0 = local_2d0 + 1;
        goto switchD_ram_02e6ae5c_caseD_71;
      }
      bVar3 = true;
      goto LAB_ram_02e6ae34;
    case 0x6e:
      goto switchD_ram_02e6ae5c_caseD_6e;
    case 0x6f:
LAB_ram_02e6b75e:
      if (bVar5) {
        puVar12 = (uint *)((int)puVar12 + 7U & 0xfffffff8);
        param_4 = puVar12 + 2;
        uVar18 = *puVar12;
        uVar14 = puVar12[1];
      }
      else {
        param_4 = puVar12 + 1;
        if (bVar3) {
          uVar18 = *puVar12;
          uVar14 = 0;
        }
        else {
          if (bVar6) {
            uVar18 = (uint)(ushort)*puVar12;
          }
          else {
            uVar18 = *puVar12;
            if (bVar7) {
              uVar14 = 0;
              goto LAB_ram_02e6b772;
            }
          }
          uVar14 = 0;
        }
      }
LAB_ram_02e6b772:
      iVar10 = 0;
LAB_ram_02e6b89a:
      local_2c2 = '\0';
      goto LAB_ram_02e6b8aa;
    case 0x70:
      local_2d8 = unaff_gp + -0x23eb8;
      uVar18 = *puVar12;
      uVar14 = 0;
      bVar2 = true;
      param_4 = puVar12 + 1;
      iVar10 = 2;
      uVar21 = 0x78;
      goto LAB_ram_02e6b89a;
    case 0x71:
switchD_ram_02e6ae5c_caseD_71:
      bVar5 = true;
      goto LAB_ram_02e6ae34;
    case 0x73:
      pcVar25 = (char *)*puVar12;
      param_4 = puVar12 + 1;
      if (pcVar25 == (char *)0x0) {
        pcVar25 = (char *)(unaff_gp + -0x23c68);
      }
      if ((int)pcVar24 < 0) {
        pcVar24 = (char *)FUN_ram_02e6c108(pcVar25);
      }
      else {
        iVar10 = FUN_ram_02e6c028(pcVar25,0,pcVar24);
        if (iVar10 != 0) {
          iVar10 = iVar10 - (int)pcVar25;
          pcVar24 = (char *)(iVar10 * (uint)(iVar10 < (int)pcVar24) |
                            (int)pcVar24 * (uint)((int)pcVar24 <= iVar10));
        }
      }
      local_2c2 = '\0';
      local_2cc = (char *)0x0;
      pcVar27 = (char *)0x0;
      pcVar20 = pcVar24;
      break;
    case 0x75:
LAB_ram_02e6b804:
      if (bVar5) {
        puVar12 = (uint *)((int)puVar12 + 7U & 0xfffffff8);
        param_4 = puVar12 + 2;
        uVar18 = *puVar12;
        uVar14 = puVar12[1];
      }
      else {
        param_4 = puVar12 + 1;
        if (bVar3) {
          uVar18 = *puVar12;
          uVar14 = 0;
        }
        else {
          if (bVar6) {
            uVar18 = (uint)(ushort)*puVar12;
          }
          else {
            uVar18 = *puVar12;
            if (bVar7) {
              uVar14 = 0;
              goto LAB_ram_02e6b83a;
            }
          }
          uVar14 = 0;
        }
      }
LAB_ram_02e6b83a:
      iVar10 = 1;
      goto LAB_ram_02e6b89a;
    case 0x78:
      local_2d8 = unaff_gp + -0x23eb8;
LAB_ram_02e6b84a:
      if (bVar5) {
        puVar12 = (uint *)((int)puVar12 + 7U & 0xfffffff8);
        param_4 = puVar12 + 2;
        uVar18 = *puVar12;
        uVar14 = puVar12[1];
      }
      else {
        param_4 = puVar12 + 1;
        if (bVar3) {
          uVar18 = *puVar12;
          uVar14 = 0;
        }
        else {
          if (bVar6) {
            uVar18 = (uint)(ushort)*puVar12;
          }
          else {
            uVar18 = *puVar12;
            if (bVar7) {
              uVar14 = 0;
              goto LAB_ram_02e6b888;
            }
          }
          uVar14 = 0;
        }
      }
LAB_ram_02e6b888:
      if ((bVar4) && (uVar18 != 0 || uVar14 != 0)) {
        bVar2 = true;
      }
      iVar10 = 2;
      goto LAB_ram_02e6b89a;
    case 0x7a:
      goto switchD_ram_02e6ae5c_caseD_7a;
    }
    goto LAB_ram_02e6b9b0;
  }
  goto LAB_ram_02e6bd32;
switchD_ram_02e6ae5c_caseD_7a:
  bVar7 = true;
  goto LAB_ram_02e6ae34;
switchD_ram_02e6ae5c_caseD_6e:
  param_4 = puVar12 + 1;
  if (bVar5) {
    puVar16 = (undefined4 *)*puVar12;
    *puVar16 = pcVar22;
    puVar16[1] = (int)pcVar22 >> 0x1f;
  }
  else if ((bVar3) || (!bVar6)) {
    *(char **)*puVar12 = pcVar22;
  }
  else {
    *(short *)*puVar12 = (short)pcVar22;
  }
  goto LAB_ram_02e6adbc;
LAB_ram_02e6b304:
  pcVar25 = local_176 + 3;
LAB_ram_02e6b308:
  local_2bc = local_2bc + -1;
LAB_ram_02e6b3ae:
  iVar10 = FUN_ram_02d13d10(uVar30,0,0);
  if (iVar10 != 0) {
    if (pcVar24 == (char *)0x0) {
LAB_ram_02e6b436:
      pcVar25 = (char *)FUN_ram_02e6acb8(uVar30,&local_2bc,pcVar25,pcVar27 + -1,0,local_2c1);
      pcVar24 = (char *)0x0;
    }
    else {
      do {
        uVar30 = FUN_ram_02d13f08(uVar30,0,0x40240000);
        uVar30 = FUN_ram_02e6c310(uVar30,&local_2b0);
        pcVar24 = pcVar24 + -1;
        cVar9 = FUN_ram_02d14ba8(local_2b0);
        *pcVar27 = cVar9 + '0';
        pcVar27 = pcVar27 + 1;
        if (pcVar24 == (char *)0x0) {
          iVar10 = FUN_ram_02d13d10(uVar30,0,0);
          if (iVar10 != 0) goto LAB_ram_02e6b436;
          break;
        }
        iVar10 = FUN_ram_02d13d10(uVar30,0,0);
      } while (iVar10 != 0);
    }
  }
LAB_ram_02e6b452:
  pcVar24 = pcVar24 + (int)pcVar27;
  for (; pcVar27 != pcVar24; pcVar27 = pcVar27 + 1) {
    *pcVar27 = '0';
  }
  if ((bVar3) && (!bVar4)) {
    do {
      if (pcVar24 <= pcVar25) break;
      pcVar24 = pcVar24 + -1;
    } while (*pcVar24 == '0');
    if (*pcVar24 == '.') {
      pcVar24 = pcVar24 + -1;
    }
    pcVar24 = pcVar24 + 1;
  }
  *pcVar24 = (char)local_2e4;
  pcVar20 = pcVar24 + 2;
  if (local_2bc < 0) {
    cVar9 = '-';
    iVar10 = -local_2bc;
  }
  else {
    cVar9 = '+';
    iVar10 = local_2bc;
  }
  pcVar24[1] = cVar9;
  if (iVar10 < 10) {
    *pcVar20 = '0';
    pcVar24[3] = (char)iVar10 + '0';
    pcVar20 = pcVar24 + 4;
  }
  else {
    pcVar24 = local_176 + 1;
    do {
      pcVar27 = pcVar24;
      iVar11 = iVar10 / 10;
      *pcVar27 = (char)(iVar10 % 10) + '0';
      pcVar24 = pcVar27 + -1;
      iVar10 = iVar11;
    } while (9 < iVar11);
    pcVar27[-1] = (char)iVar11 + '0';
    for (; pcVar24 < local_176 + 2; pcVar24 = pcVar24 + 1) {
      *pcVar20 = *pcVar24;
      pcVar20 = pcVar20 + 1;
    }
  }
LAB_ram_02e6b702:
  pcVar20 = pcVar20 + -(int)pcVar25;
  if (local_2c1[0] != '\0') {
    local_2c2 = '-';
  }
  if (local_176[2] != '\0') {
LAB_ram_02e6b9ac:
    pcVar25 = local_176 + 2;
    pcVar27 = (char *)0x0;
    goto LAB_ram_02e6b9b0;
  }
  pcVar25 = local_176 + 3;
  pcVar27 = (char *)0x0;
LAB_ram_02e6b9b0:
  local_2e0 = local_2cc + (int)pcVar20;
  if (local_2c2 == '\0') {
    if (bVar2) {
      local_2e0 = local_2e0 + 2;
    }
  }
  else {
    local_2e0 = local_2e0 + 1;
  }
  uVar14 = (int)local_2e0 * (uint)((int)pcVar27 <= (int)local_2e0) |
           (int)pcVar27 * (uint)((int)local_2e0 < (int)pcVar27);
  pcVar24 = (char *)(param_2 + -1);
  if ((uVar23 == 0) && (pcVar15 = (char *)(local_2d4 - uVar14), 0 < (int)pcVar15)) {
    pcVar17 = pcVar15;
    while( true ) {
      if ((int)pcVar17 < 0x11) {
        local_2a8[0] = pcVar24 + -(int)pcVar22;
        if (pcVar17 <= pcVar24 + -(int)pcVar22) {
          local_2a8[0] = pcVar17;
        }
        pcVar19 = *(code **)(*param_1 + 8);
        iVar10 = (*pcVar19)(param_1,unaff_gp + -0x1e658,local_2a8[0],local_2a8,pcVar17,pcVar19);
        if (iVar10 != 0) goto LAB_ram_02e6bd32;
        if (pcVar17 <= local_2a8[0]) {
          pcVar22 = pcVar22 + (int)pcVar15;
          goto LAB_ram_02e6ba96;
        }
        break;
      }
      local_2a8[0] = pcVar24 + -(int)pcVar22;
      if ((char *)0x10 < pcVar24 + -(int)pcVar22) {
        local_2a8[0] = (char *)0x10;
      }
      iVar10 = (**(code **)(*param_1 + 8))(param_1,unaff_gp + -0x1e658,local_2a8[0],local_2a8);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x10) break;
      pcVar17 = pcVar17 + -0x10;
    }
    goto LAB_ram_02e6bd28;
  }
LAB_ram_02e6ba96:
  if (local_2c2 == '\0') {
    if (bVar2) {
      local_2a8[0] = pcVar24 + -(int)pcVar22;
      local_2c1[1] = 0x30;
      local_2c1[2] = (char)uVar21;
      if ((char *)0x2 < local_2a8[0]) {
        local_2a8[0] = (char *)0x2;
      }
      pcVar19 = *(code **)(*param_1 + 8);
      iVar10 = (*pcVar19)(param_1,local_2c1 + 1,local_2a8[0],local_2a8,pcVar19);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x2) goto LAB_ram_02e6bd28;
      pcVar22 = pcVar22 + 2;
    }
  }
  else {
    local_2a8[0] = (char *)(uint)(pcVar24 != pcVar22);
    pcVar19 = *(code **)(*param_1 + 8);
    iVar10 = (*pcVar19)(param_1,&local_2c2,local_2a8[0],local_2a8,pcVar19);
    if ((iVar10 != 0) || (local_2a8[0] == (char *)0x0)) goto LAB_ram_02e6bd32;
    pcVar22 = pcVar22 + 1;
  }
  if ((uVar23 == 0x80) && (pcVar15 = (char *)(local_2d4 - uVar14), 0 < (int)pcVar15)) {
    for (pcVar17 = pcVar15; 0x10 < (int)pcVar17; pcVar17 = pcVar17 + -0x10) {
      local_2a8[0] = pcVar24 + -(int)pcVar22;
      if ((char *)0x10 < pcVar24 + -(int)pcVar22) {
        local_2a8[0] = (char *)0x10;
      }
      iVar10 = (**(code **)(*param_1 + 8))(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x10) goto LAB_ram_02e6bd28;
    }
    local_2a8[0] = pcVar24 + -(int)pcVar22;
    if (pcVar17 <= pcVar24 + -(int)pcVar22) {
      local_2a8[0] = pcVar17;
    }
    iVar10 = (**(code **)(*param_1 + 8))(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8);
    if (iVar10 != 0) goto LAB_ram_02e6bd32;
    if (pcVar17 <= local_2a8[0]) {
      pcVar22 = pcVar22 + (int)pcVar15;
      goto LAB_ram_02e6bb9c;
    }
    goto LAB_ram_02e6bd28;
  }
LAB_ram_02e6bb9c:
  pcVar27 = pcVar27 + -(int)local_2e0;
  if (0 < (int)pcVar27) {
    for (pcVar15 = pcVar27; 0x10 < (int)pcVar15; pcVar15 = pcVar15 + -0x10) {
      local_2a8[0] = pcVar24 + -(int)pcVar22;
      if ((char *)0x10 < pcVar24 + -(int)pcVar22) {
        local_2a8[0] = (char *)0x10;
      }
      iVar10 = (**(code **)(*param_1 + 8))(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x10) goto LAB_ram_02e6bd28;
    }
    local_2a8[0] = pcVar24 + -(int)pcVar22;
    if (pcVar15 <= pcVar24 + -(int)pcVar22) {
      local_2a8[0] = pcVar15;
    }
    iVar10 = (**(code **)(*param_1 + 8))(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8);
    if (iVar10 != 0) goto LAB_ram_02e6bd32;
    if (pcVar15 <= local_2a8[0]) {
      pcVar22 = pcVar22 + (int)pcVar27;
      goto LAB_ram_02e6bc1e;
    }
    goto LAB_ram_02e6bd28;
  }
LAB_ram_02e6bc1e:
  local_2a8[0] = pcVar24 + -(int)pcVar22;
  if (pcVar20 < pcVar24 + -(int)pcVar22) {
    local_2a8[0] = pcVar20;
  }
  iVar10 = (**(code **)(*param_1 + 8))
                     (param_1,pcVar25,local_2a8[0],local_2a8,*(code **)(*param_1 + 8));
  if (iVar10 != 0) goto LAB_ram_02e6bd32;
  if (local_2a8[0] < pcVar20) goto LAB_ram_02e6bd28;
  pcVar22 = pcVar22 + (int)pcVar20;
  if (local_2cc != (char *)0x0) {
    pcVar27 = pcVar24 + -(int)pcVar22;
    pcVar25 = local_2cc;
    while( true ) {
      local_2a8[0] = pcVar27;
      if ((int)pcVar25 < 0x11) break;
      if ((char *)0x10 < pcVar27) {
        local_2a8[0] = (char *)0x10;
      }
      pcVar19 = *(code **)(*param_1 + 8);
      iVar10 = (*pcVar19)(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8,pcVar19);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x10) goto LAB_ram_02e6bd28;
      pcVar25 = pcVar25 + -0x10;
    }
    if (pcVar25 <= pcVar27) {
      local_2a8[0] = pcVar25;
    }
    pcVar19 = *(code **)(*param_1 + 8);
    iVar10 = (*pcVar19)(param_1,unaff_gp + -0x1e668,local_2a8[0],local_2a8,pcVar19);
    if (iVar10 != 0) goto LAB_ram_02e6bd32;
    if (pcVar25 <= local_2a8[0]) goto LAB_ram_02e6bcac;
    goto LAB_ram_02e6bd28;
  }
LAB_ram_02e6bcac:
  pcVar22 = pcVar22 + (int)local_2cc;
  if (((uVar23 & 4) != 0) && (pcVar25 = (char *)(local_2d4 - uVar14), 0 < (int)pcVar25)) {
    pcVar24 = pcVar24 + -(int)pcVar22;
    pcVar27 = pcVar25;
    while( true ) {
      local_2a8[0] = pcVar24;
      if ((int)pcVar27 < 0x11) break;
      if ((char *)0x10 < pcVar24) {
        local_2a8[0] = (char *)0x10;
      }
      pcVar19 = *(code **)(*param_1 + 8);
      iVar10 = (*pcVar19)(param_1,unaff_gp + -0x1e658,local_2a8[0],local_2a8,pcVar19);
      if (iVar10 != 0) goto LAB_ram_02e6bd32;
      if (local_2a8[0] < (char *)0x10) goto LAB_ram_02e6bd28;
      pcVar27 = pcVar27 + -0x10;
    }
    if (pcVar27 <= pcVar24) {
      local_2a8[0] = pcVar27;
    }
    pcVar19 = *(code **)(*param_1 + 8);
    iVar10 = (*pcVar19)(param_1,unaff_gp + -0x1e658,local_2a8[0],local_2a8,pcVar19);
    if (iVar10 != 0) goto LAB_ram_02e6bd32;
    if (local_2a8[0] < pcVar27) goto LAB_ram_02e6bd28;
    pcVar22 = pcVar22 + (int)pcVar25;
  }
  goto LAB_ram_02e6adbc;
switchD_ram_02e6ae5c_caseD_31:
  local_2d4 = 0;
  do {
    local_2d4 = (uVar21 - 0x30) + local_2d4 * 10;
    uVar21 = (uint)*local_2d0;
    local_2d0 = local_2d0 + 1;
  } while (uVar21 - 0x30 < 10);
  goto LAB_ram_02e6ae40;
switchD_ram_02e6ae5c_caseD_21:
  if (uVar21 == 0) goto LAB_ram_02e6bd32;
  local_176[2] = (char)uVar21;
  param_4 = puVar12;
LAB_ram_02e6b99e:
  local_2c2 = '\0';
  local_2cc = (char *)0x0;
  pcVar20 = (char *)0x1;
  goto LAB_ram_02e6b9ac;
switchD_ram_02e6ae5c_caseD_20:
  if (local_2c2 == '\0') {
    local_2c2 = ' ';
  }
  goto LAB_ram_02e6ae34;
}
