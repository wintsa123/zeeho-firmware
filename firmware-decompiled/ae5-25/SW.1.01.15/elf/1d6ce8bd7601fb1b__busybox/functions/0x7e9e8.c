// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_00097514、FUN_00090a1c、FUN_0008bacc，使用字符串 "/bin/login"，并访问全局量 DAT_000d9a80，按多分支选择处理路径。
// 名称：FUN_0007e9e8
// 地址：0x7e9e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e9e8(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  uint local_14 [2];

  puVar3 = (undefined4 *)FUN_000976be(0x104);
  DAT_000d9a80 = puVar3;
  puVar3[1] = "/bin/login";
  puVar3[5] = "/etc/issue";
  *(undefined1 *)(puVar3 + 0x11) = 0xd;
  iVar4 = FUN_000911d4(param_2,"^I:LH:f:hil:mt:+wn",puVar3 + 4,puVar3 + 2,puVar3 + 5,puVar3 + 1,
                       puVar3);
  if (iVar4 << 0x1f < 0) {
    uVar5 = FUN_00097514(puVar3[4]);
    puVar3[4] = uVar5;
    FUN_00090a1c(uVar5,uVar5);
  }
  iVar4 = DAT_000d91f4;
  pbVar9 = *(byte **)(param_2 + DAT_000d91f4 * 4);
  iVar15 = param_2 + DAT_000d91f4 * 4;
  puVar3[3] = pbVar9;
  local_14[0] = *(uint *)(iVar15 + 4);
  if (*pbVar9 - 0x30 < 10) {
    puVar3[3] = local_14[0];
    local_14[0] = *(uint *)(param_2 + iVar4 * 4);
  }
  while( true ) {
    iVar4 = FUN_0008bacc(local_14,&LAB_000bc3be_1);
    puVar16 = DAT_000d9a80;
    if (iVar4 == 0) break;
    iVar17 = DAT_000d9a80[6];
    uVar5 = FUN_00096e72();
    iVar11 = puVar16[6];
    puVar16[iVar17 + 7] = uVar5;
    if ((int)puVar16[iVar11 + 7] < 0) {
      pcVar6 = "bad speed: %s";
      goto LAB_0007eab4;
    }
    iVar11 = iVar11 + 1;
    puVar16[6] = iVar11;
    if (10 < iVar11) {
      pcVar6 = "too many alternate speeds";
LAB_0007eac2:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar6);
    }
  }
  if (*(int *)(iVar15 + 8) != 0) {
    FUN_000974de("TERM");
  }
  iVar4 = FUN_0009ef22();
  if (iVar4 < 0) {
    iVar4 = FUN_0009ecdc();
    iVar15 = FUN_0009ecf4(0);
    if (iVar15 != iVar4) {
      pcVar6 = "setsid";
      goto LAB_0007ea8e;
    }
    iVar15 = FUN_00085074("/dev/tty",0x802);
    if (-1 < iVar15) {
      uVar5 = FUN_0009c042(1);
      FUN_00098b08(iVar15,0x5422);
      FUN_0009ea74(iVar15);
      FUN_0009c042(1,uVar5);
    }
  }
  iVar15 = FUN_0009777e("/dev/null",2);
  FUN_00080e28(iVar15,1);
  FUN_00080e28(iVar15,2);
  for (; 2 < iVar15; iVar15 = iVar15 + -1) {
    FUN_0009ea74(iVar15);
  }
  DAT_000d9a94 = &LAB_00096bbe_1;
  DAT_000d91b4 = "\r\n";
  FUN_000869d8(DAT_000d9a58,1,0x20);
  puVar16 = DAT_000d9a80;
  DAT_000d91b0 = 3;
  pcVar6 = (char *)DAT_000d9a80[3];
  if (*pcVar6 == '-') {
    if (pcVar6[1] != '\0') goto LAB_0007eb6c;
    uVar7 = FUN_000986e0(0);
    if ((uVar7 & 3) != 2) {
      pcVar6 = "stdin is not open for read/write";
      goto LAB_0007eac2;
    }
    iVar15 = FUN_00097546(0);
    if (iVar15 != 0) {
      puVar16[3] = iVar15;
    }
  }
  else {
    if (*pcVar6 != '/') {
LAB_0007eb6c:
      uVar5 = FUN_000974ee("/dev/%s",pcVar6);
      puVar16[3] = uVar5;
    }
    FUN_0009ea74(0);
    FUN_0009777e(puVar16[3],0x802);
    FUN_0009eb6a(0,0);
    FUN_0009c128(0,400);
  }
  uVar5 = FUN_000812b4(puVar16[3]);
  DAT_000d9a58 = FUN_000974ee("getty: %s",uVar5);
  FUN_0009740a(0);
  FUN_00080e28(0,1);
  FUN_00080e28(0,2);
  iVar15 = FUN_0009dd6e(0);
  if (((iVar15 < 0) || (iVar4 != iVar15)) && (iVar15 = FUN_00098b08(0,0x540e,1), iVar15 < 0)) {
    pcVar6 = "TIOCSCTTY";
  }
  else {
    iVar15 = FUN_0009efc6(0,iVar4);
    if (iVar15 < 0) {
      pcVar6 = "tcsetpgrp";
    }
    else {
      iVar15 = FUN_0009dd58(0,puVar3 + 0x12);
      if (-1 < iVar15) {
        FUN_0001c080(iVar4,6,puVar3[3],"LOGIN",puVar3[2]);
        iVar4 = puVar3[7];
        FUN_000970ba(0xe,&LAB_000804b8_1);
        FUN_0009ea28(5);
        FUN_0009dd2c(0);
        FUN_0009ea28(0);
        FUN_0009dd4e(0,2);
        if (iVar4 != 0) {
          FUN_0008c110(DAT_000d9a80 + 0x12,iVar4);
        }
        puVar16 = DAT_000d9a80;
        uVar10 = DAT_000d9a80[0x14];
        DAT_000d9a80[0x14] = uVar10 & 0x500f134f | 0x4b0;
        uVar7 = DAT_000d9a98;
        if ((DAT_000d9a98 & 2) != 0) {
          puVar16[0x14] = uVar10 & 0x500f134f | 0xcb0;
        }
        uVar7 = uVar7 << 0x1b;
        bVar18 = (int)uVar7 < 0;
        puVar16[0x13] = 5;
        if (bVar18) {
          uVar7 = puVar16[0x14];
        }
        *(undefined2 *)((int)puVar16 + 0x5e) = 0x100;
        if (bVar18) {
          puVar16[0x14] = uVar7 | 0x80000000;
        }
        puVar16[0x12] = 0;
        puVar16[0x15] = 0;
        *(undefined1 *)(puVar16 + 0x16) = 0;
        FUN_0007c35c();
        if ((int)(DAT_000d9a98 << 0x1f) < 0) {
          FUN_00097344(puVar3[4]);
        }
        puVar16 = DAT_000d9a80;
        if ((int)(DAT_000d9a98 << 0x18) < 0) {
          *(undefined1 *)((int)DAT_000d9a80 + 0x5f) = 0;
          pbVar9 = (byte *)(puVar16 + 0x21);
          FUN_0007c35c();
          FUN_0009ef76(1);
          iVar4 = FUN_00097164(0,pbVar9,0x7f);
          if (0 < iVar4) {
            *(undefined1 *)((int)puVar16 + iVar4 + 0x84) = 0;
            pbVar12 = pbVar9 + iVar4;
            do {
              if (pbVar12 <= pbVar9) goto LAB_0007ed68;
              bVar1 = *pbVar9;
              pbVar9 = pbVar9 + 1;
            } while (9 < bVar1 - 0x30);
            iVar4 = FUN_00096e72();
            if (0 < iVar4) {
              FUN_0008c110(puVar16 + 0x12);
            }
          }
LAB_0007ed68:
          *(undefined1 *)((int)puVar16 + 0x5f) = 1;
          FUN_0007c35c();
        }
        FUN_0009c042(0xe,&LAB_00096d2e_1);
        FUN_0009ea28(*puVar3);
        if ((int)(DAT_000d9a98 << 0x16) < 0) {
          do {
            iVar4 = FUN_00097164(0,local_14,1);
            if ((iVar4 != 1) || ((local_14[0] & 0xff) == 10)) break;
          } while ((local_14[0] & 0xff) != 0xd);
        }
        puVar16 = (undefined4 *)0x0;
        iVar4 = 0;
        if ((DAT_000d9a98 & 0x400) == 0) {
LAB_0007ed92:
          FUN_0008d7fc(&DAT_000186a0);
          FUN_0009dd4e(0);
LAB_0007eda0:
          if (-1 < (int)(DAT_000d9a98 << 0x1a)) {
            FUN_0001def8(DAT_000d9a80[5],DAT_000d9a80[3]);
          }
          FUN_0001dec8();
          puVar2 = DAT_000d9a80;
          piVar8 = (int *)FUN_000986b4();
          puVar16 = puVar2 + 0x21;
          puVar14 = puVar16;
LAB_0007edc6:
          *piVar8 = 4;
          iVar15 = FUN_0009ee90(0,local_14,1);
          if (iVar15 < 1) {
            FUN_0007c37c();
            if (*piVar8 - 4U < 2) {
LAB_0007edea:
                    /* WARNING: Subroutine does not return */
              FUN_000100e0(0);
            }
            pcVar6 = "read error";
            goto LAB_0007ea8e;
          }
          uVar7 = local_14[0] & 0xff;
          if (uVar7 == 0x7f) {
switchD_0007ee24_caseD_8:
            *(undefined1 *)((int)puVar2 + 0x5b) = (undefined1)local_14[0];
            if (puVar16 < puVar14) {
              FUN_000971dc(1,&DAT_000a6e5a,3);
              puVar14 = (undefined4 *)((int)puVar14 + -1);
            }
            goto LAB_0007edc6;
          }
          if (-1 < (int)(local_14[0] << 0x18)) {
            if (uVar7 < 0xe) {
              switch(uVar7) {
              case 0:
                if (1 < (int)puVar2[6]) {
                  iVar4 = (iVar4 + 1) - puVar3[6] * ((iVar4 + 1) / (int)puVar3[6]);
                  FUN_0008c110(puVar3 + 0x12,puVar3[iVar4 + 7]);
                  FUN_0007c35c();
                  goto LAB_0007ed92;
                }
                goto LAB_0007edc6;
              case 3:
              case 4:
                FUN_0007c37c();
                goto LAB_0007edea;
              case 8:
                goto switchD_0007ee24_caseD_8;
              case 10:
              case 0xd:
                goto switchD_0007ee24_caseD_a;
              }
            }
            else if (uVar7 == 0x15) {
              for (puVar13 = puVar14; puVar16 < puVar13; puVar13 = (undefined4 *)((int)puVar13 + -1)
                  ) {
                FUN_000971dc(1,&DAT_000a6e5a,3);
              }
              if (puVar16 <= puVar14) {
                puVar14 = puVar16;
              }
              goto LAB_0007edc6;
            }
          }
          if ((0x1f < uVar7) && ((uint)((int)puVar14 - (int)puVar16) < 0x7f)) {
            FUN_000971dc(1,local_14);
            *(undefined1 *)puVar14 = (undefined1)local_14[0];
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          }
          goto LAB_0007edc6;
        }
LAB_0007ee70:
        FUN_0009ea28(0);
        FUN_0007c37c();
        FUN_0009fccc(puVar3[1],puVar3[1],&DAT_000adc87,puVar16,0);
        iVar4 = puVar3[1];
        pcVar6 = "can\'t execute \'%s\'";
LAB_0007eab4:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar6,iVar4);
      }
      pcVar6 = "tcgetattr";
    }
  }
LAB_0007ea8e:
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar6);
switchD_0007ee24_caseD_a:
  *(undefined1 *)puVar14 = 0;
  *(undefined1 *)(puVar2 + 0x11) = (undefined1)local_14[0];
  if (*(char *)(puVar2 + 0x21) != '\0') goto LAB_0007ee70;
  goto LAB_0007eda0;
}
