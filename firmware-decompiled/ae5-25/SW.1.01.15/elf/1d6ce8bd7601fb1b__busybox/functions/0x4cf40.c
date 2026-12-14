// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0008603c、FUN_0004f97c、FUN_000976f2、FUN_000976dc、FUN_0008b934，使用字符串 "fork"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004cf40
// 地址：0x4cf40
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004cf40(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 local_40;
  int *local_3c;
  int local_38;
  undefined4 local_34;

  piVar9 = DAT_000d9a80;
  local_40 = 0;
  DAT_000d9a80[0x4e] = DAT_000d9a80[0x4e] + 1;
  if (piVar9[0x20] != piVar9[0x1f]) {
    FUN_0008603c();
  }
  iVar3 = FUN_0004f97c(&DAT_000afc3f);
  piVar9[0x1f] = iVar3;
  if (iVar3 == 0) {
    piVar9[0x1f] = (int)&DAT_000b025d;
    piVar9[0x20] = (int)&DAT_000b025d;
  }
  else {
    piVar9[0x20] = iVar3;
    pcVar4 = (char *)FUN_000976f2();
    if (*pcVar4 != '\0') {
      iVar5 = FUN_000976dc();
      iVar6 = FUN_0008b934();
      iVar6 = FUN_00097610(iVar6 + ((int)pcVar4 - iVar3) + 1);
      piVar9[0x20] = iVar6;
      pcVar7 = (char *)FUN_0008f5c0(iVar6,piVar9[0x1f],(int)pcVar4 - iVar3);
      pcVar4 = (char *)(iVar5 + -1);
      while( true ) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        if (cVar1 == '\0') break;
        if (((byte)(cVar1 - 9U) == 0x17) || ((byte)(cVar1 - 9U) < 5)) {
          *pcVar7 = cVar1;
          pcVar7 = pcVar7 + 1;
        }
      }
      *pcVar7 = '\0';
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  piVar12 = (int *)0x0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((*(int *)(param_1 + 4) == 1) && (*(int *)(param_1 + 0x20) != 3)) {
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 != 1) {
      iVar6 = *(int *)(iVar5 + 0x14);
      *(undefined4 *)(param_1 + 8) = 1;
      if (iVar6 != 0) {
        if (iVar3 != 3) {
          iVar3 = FUN_0004cc70(*(undefined4 *)(iVar5 + 0x20),&local_40);
          uVar19 = 1;
          if (iVar3 == 0) {
            bVar2 = FUN_0004d49c(*(undefined4 *)(iVar5 + 0x14));
            uVar19 = (uint)bVar2;
          }
          FUN_0004bf80(local_40);
          if (*(int *)(param_1 + 0x24) != 0) {
            uVar19 = (uint)(uVar19 == 0);
          }
          piVar9[0x4e] = piVar9[0x4e] + -1;
          return uVar19;
        }
        uVar13 = **(undefined4 **)(iVar5 + 0x1c);
        piVar12 = (int *)FUN_000489a4(uVar13);
        iVar3 = *piVar12;
        if (iVar3 == 0) {
          iVar3 = FUN_000976be(0x10);
          *piVar12 = iVar3;
        }
        else {
          iVar6 = *(int *)(iVar3 + 8);
          if (iVar6 == 0) {
            FUN_0008603c();
            if (*(int *)(iVar3 + 0xc) != 0) {
              FUN_00095240();
            }
          }
          else {
            **(undefined4 **)(iVar6 + 0x1c) = *(undefined4 *)(iVar3 + 4);
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar3 + 0xc);
          }
        }
        uVar10 = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar3 + 4) = uVar13;
        *(undefined4 *)(iVar3 + 0xc) = uVar10;
        *(undefined4 *)(iVar5 + 0x14) = 0;
        **(undefined4 **)(iVar5 + 0x1c) = 0;
        iVar6 = piVar9[0x4e];
        *(int *)(iVar3 + 8) = iVar5;
        *(int *)(iVar5 + 0x18) = iVar3;
        piVar9[0x4e] = iVar6 + -1;
        return 0;
      }
      puVar16 = *(undefined4 **)(iVar5 + 0x1c);
      iVar3 = piVar9[0x29];
      if (puVar16 == (undefined4 *)0x0) {
        puVar16 = &DAT_000a39d0;
      }
      if (iVar3 != 0) {
        uVar13 = FUN_0008074c(*(undefined4 *)(iVar5 + 8));
        FUN_0008b908(iVar3 + 7,uVar13);
      }
      if (puVar16[*(int *)(iVar5 + 4)] == 0) {
        piVar9[0x17] = 0;
LAB_0004d0cc:
        uVar19 = FUN_0004cc70(*(undefined4 *)(iVar5 + 0x20),&local_40);
        FUN_0004bf80(local_40);
        piVar9 = DAT_000d9a80;
        if (*(char *)((int)DAT_000d9a80 + 0x43) != '\0') {
          FUN_0009735a(0x2b);
        }
        uVar15 = 0;
        while (uVar15 < *(uint *)(iVar5 + 4)) {
          uVar13 = FUN_0004cc14(puVar16[uVar15],1);
          if (*(char *)((int)piVar9 + 0x43) != '\0') {
            FUN_0009c91e(&DAT_000d9000,&DAT_000b448f);
          }
          uVar15 = uVar15 + 1;
          iVar3 = FUN_0004fb08(uVar13,0);
          if (iVar3 != 0) {
            uVar19 = 1;
          }
        }
        if (*(char *)((int)piVar9 + 0x43) != '\0') {
          FUN_0009735a(10);
        }
        if (uVar19 == 0) {
          uVar19 = piVar9[0x17];
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar19 = (uint)(uVar19 == 0);
        }
        piVar9[0x4e] = piVar9[0x4e] + -1;
        return uVar19;
      }
      if (*(int *)(iVar5 + 0xc) == 2) {
        uVar13 = 0x80;
      }
      else {
        uVar13 = 3;
      }
      piVar12 = (int *)FUN_00094da8(puVar16 + *(int *)(iVar5 + 4),uVar13);
      piVar9 = DAT_000d9a80;
      iVar3 = *piVar12;
      if (iVar3 == 0) {
        FUN_0008603c();
        DAT_000d9a80[0x17] = DAT_000d9a80[0x16];
        goto LAB_0004d0cc;
      }
      local_3c = (int *)0x0;
      iVar11 = DAT_000d9a80[0x24];
      piVar8 = (int *)FUN_000489a4(iVar3);
      iVar17 = *piVar8;
      iVar6 = 0;
      if (iVar17 == 0) {
        iVar6 = FUN_000489d0(iVar3);
        if (iVar6 == 0) goto LAB_0004d1ae;
        if ((*(undefined1 **)(iVar6 + 4) == &LAB_0004be04_1) && (piVar12[1] == 0)) {
          FUN_000487e0();
          piVar9[0x24] = (int)&local_3c;
          uVar19 = FUN_00094d5e(iVar5,0,piVar12);
          piVar9[0x24] = iVar11;
          goto LAB_0004d214;
        }
      }
      FUN_000487e0();
      piVar9[0x24] = (int)&local_3c;
      uVar19 = FUN_00094d5e(iVar5,&local_40,piVar12);
      if (uVar19 == 0) {
        if (iVar17 == 0) {
          piVar9[0x24] = iVar11;
          FUN_00097222();
          uVar19 = (**(code **)(iVar6 + 4))(piVar12);
          uVar19 = uVar19 & 0xff;
          FUN_00097222();
        }
        else {
          FUN_00050a78(&local_38,piVar12);
          piVar8 = DAT_000d9a80;
          iVar3 = DAT_000d9a80[0x14];
          DAT_000d9a80[0x14] = -1;
          FUN_000487e0();
          uVar13 = *(undefined4 *)(iVar17 + 0xc);
          piVar8[0x26] = piVar8[0x26] + 1;
          uVar19 = FUN_0004d49c(uVar13);
          uVar19 = uVar19 & 0xff;
          piVar8[0x26] = piVar8[0x26] + -1;
          FUN_0004be38();
          piVar8[0x14] = iVar3;
          FUN_00050a40(&local_38,piVar12);
          piVar9[0x24] = iVar11;
        }
      }
      FUN_0004bf80(local_40);
LAB_0004d214:
      FUN_0004be38();
      piVar9 = local_3c;
      while (piVar8 = DAT_000d9a80, piVar9 != (int *)0x0) {
        piVar14 = (int *)*piVar9;
        *piVar9 = DAT_000d9a80[0x22];
        piVar8[0x22] = (int)piVar9;
        if (piVar9[4] != 0) {
          FUN_00098612(piVar9[1]);
        }
        piVar9 = piVar14;
      }
      if ((iVar17 == 0) && (iVar3 = FUN_0009c01e(DAT_000d9a80 + 0x2e,2), iVar3 != 0)) {
        uVar19 = 0x82;
      }
      FUN_0008603c(piVar12);
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar19 = (uint)(uVar19 == 0);
      }
      DAT_000d9a80[0x4e] = DAT_000d9a80[0x4e] + -1;
      return uVar19;
    }
  }
LAB_0004d1ae:
  *(undefined4 *)(param_1 + 8) = 0;
  iVar5 = 0;
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= iVar5) {
      iVar3 = *(int *)(param_1 + 8);
      DAT_000d9a80[0x4e] = DAT_000d9a80[0x4e] + -1;
      if (iVar3 == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0xffffffff;
      }
      return uVar19;
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    iVar5 = iVar5 + 1;
    local_38 = 0;
    local_34 = 1;
    if (iVar5 < *(int *)(param_1 + 4)) {
      FUN_00080e40(&local_38);
    }
    piVar9 = DAT_000d9a80;
    iVar11 = DAT_000d9a80[0x29];
    iVar17 = iVar5 * 0x24 + -0x24;
    iVar18 = iVar6 + iVar17;
    if (iVar11 != 0) {
      uVar13 = FUN_0008074c(*(undefined4 *)(iVar18 + 8));
      FUN_0008b908(iVar11 + 7,uVar13);
    }
    iVar11 = FUN_000887b0();
    *(int *)(iVar6 + iVar17) = iVar11;
    if (iVar11 == 0) break;
    DAT_000d9a94 = (undefined *)0x509c5;
    FUN_0008603c(piVar12);
    iVar6 = *(int *)(iVar6 + iVar17);
    if (iVar6 < 0) {
      FUN_000977ac("fork");
    }
    else {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      if (*(int *)(param_1 + 0x14) < 0) {
        *(int *)(param_1 + 0x14) = iVar6;
      }
    }
    if (iVar5 != 1) {
      FUN_0009ea74(iVar3);
    }
    if (iVar5 < *(int *)(param_1 + 4)) {
      FUN_0009ea74(local_34);
    }
    piVar12 = (int *)0x0;
    iVar3 = local_38;
  }
  piVar9[7] = 0;
  DAT_000d9a94 = &DAT_0004e285;
  if ((piVar9[0xb] == 1) && (*piVar9 != 0)) {
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 < 0) {
      iVar5 = FUN_0009ecdc();
    }
    iVar6 = FUN_0009eef4(0,iVar5);
    if (((iVar6 == 0) && (*(int *)(param_1 + 0x20) != 3)) && (piVar9[0xd] != 0)) {
      FUN_0009efc6(*piVar9,iVar5);
    }
  }
  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0x20) == 3)) {
    FUN_0009ea74(0);
    iVar3 = FUN_00085074("/dev/null",0);
    if (iVar3 != 0) {
      FUN_0009777e(&DAT_000aa770,0);
    }
  }
  else {
    FUN_00097766(iVar3,0);
  }
  FUN_00097766(local_34,1);
  if (1 < local_38) {
    FUN_0009ea74();
  }
  iVar3 = FUN_0004cc70(*(undefined4 *)(iVar18 + 0x20),0);
  if (iVar3 == 0) {
    if (*(int *)(iVar18 + 0xc) != 3) {
      if (*(int *)(iVar18 + 0x1c) != 0) {
        FUN_0004cde4(*(int *)(iVar18 + 0x1c),*(undefined4 *)(iVar18 + 4),piVar12);
      }
      if (*(int *)(iVar18 + 0x14) != 0) {
        FUN_0004b0a0();
        uVar13 = FUN_0004d49c(*(undefined4 *)(iVar18 + 0x14));
        goto LAB_0004d3a4;
      }
    }
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
LAB_0004d3a4:
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar13);
}
