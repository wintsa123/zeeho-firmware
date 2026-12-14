// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0001b5b4、FUN_00096e28、FUN_000986b4、FUN_0001b5f0，使用字符串 "unknown signal \'%s\'"，并访问全局量 LAB_0005efc2，根据条件分支处理。
// 名称：FUN_0005ee4c
// 地址：0x5ee4c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005ee4c(undefined4 param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  char *pcVar19;
  byte *local_2c [2];

  piVar6 = param_2 + 1;
  iVar14 = *param_2;
  iVar4 = FUN_0008b934(iVar14);
  pbVar17 = (byte *)param_2[1];
  cVar2 = *(char *)(iVar14 + iVar4 + -3);
  if ((pbVar17 == (byte *)0x0) || (*pbVar17 != 0x2d)) {
    bVar3 = false;
LAB_0005efc2:
    iVar4 = 0xf;
    goto LAB_0005ef62;
  }
  if ((pbVar17[1] == 0x6c) && (pbVar17[2] == 0)) {
    pbVar17 = (byte *)param_2[2];
    if (pbVar17 == (byte *)0x0) {
      FUN_0001b5b4();
      return 0;
    }
    param_2 = param_2 + 2;
    do {
      if (*pbVar17 - 0x30 < 10) {
        uVar5 = FUN_00096e28(pbVar17,0,10);
        piVar6 = (int *)FUN_000986b4();
        if (*piVar6 != 0) goto LAB_0005eeba;
        FUN_0001b5f0(uVar5 & 0x7f);
        FUN_0008f540();
      }
      else {
        iVar4 = FUN_0001b60c(pbVar17);
        if (iVar4 < 0) {
LAB_0005eeba:
          pcVar7 = "unknown signal \'%s\'";
          goto LAB_0005eebe;
        }
        FUN_0008a950("%d\n");
      }
      param_2 = param_2 + 1;
      pbVar17 = (byte *)*param_2;
      if (pbVar17 == (byte *)0x0) {
        return 0;
      }
    } while( true );
  }
  if (((cVar2 == 'a') && (pbVar17[1] == 0x71)) && (pbVar17[2] == 0)) {
    pbVar17 = (byte *)param_2[2];
    if (pbVar17 == (byte *)0x0) {
      FUN_000812cc();
    }
    piVar6 = param_2 + 2;
    bVar3 = true;
    pbVar18 = pbVar17;
    if (*pbVar17 != 0x2d) goto LAB_0005efc2;
  }
  else {
    bVar3 = false;
    pbVar18 = pbVar17;
  }
  bVar1 = pbVar18[1];
  pbVar17 = pbVar18 + 1;
  if (cVar2 == 'l') {
    if (bVar1 == 0x6f) goto LAB_0005efc2;
LAB_0005ef28:
    piVar12 = piVar6 + 1;
    if (((byte *)*piVar12 != (byte *)0x0) && ((bVar1 == 0x73 && (pbVar18[2] == 0)))) {
      piVar6 = piVar6 + 1;
      pbVar17 = (byte *)*piVar12;
    }
    iVar4 = FUN_0001b60c(pbVar17);
    if (iVar4 < 0) {
      pcVar7 = "bad signal name \'%s\'";
LAB_0005eebe:
      FUN_000974ac(pcVar7,pbVar17);
      return 1;
    }
  }
  else {
    if ((bVar1 != 0x2d) || (pbVar18[2] != 0)) goto LAB_0005ef28;
    iVar4 = 0xf;
  }
  pbVar17 = (byte *)piVar6[1];
  piVar6 = piVar6 + 1;
LAB_0005ef62:
  iVar14 = FUN_0009ecdc();
  if (cVar2 == 'l') {
    iVar8 = FUN_0009ecf4();
    if (1 < iVar4 - 0x12U) {
      FUN_0009bf00(0xffffffff,0x13);
    }
    iVar16 = 0;
    iVar15 = 2;
    do {
      do {
        iVar16 = FUN_0001cd28(iVar16,9);
        if (iVar16 == 0) {
LAB_0005efe2:
          if (iVar4 - 0x12U < 2) {
            return iVar15;
          }
          FUN_0009bf00(0xffffffff,0x12);
          return iVar15;
        }
      } while ((((*(int *)(iVar16 + 0x38) == iVar8) || (*(int *)(iVar16 + 0x38) == 0)) ||
               (*(int *)(iVar16 + 0x2c) == iVar14)) || (*(int *)(iVar16 + 0x2c) == 1));
      piVar12 = piVar6;
      do {
        pcVar7 = (char *)*piVar12;
        if (pcVar7 == (char *)0x0) {
          FUN_0009bf00(*(undefined4 *)(iVar16 + 0x2c),iVar4);
          iVar15 = 0;
          break;
        }
        if ((*pcVar7 != '-') || (pcVar7[1] != 'o')) {
          pcVar9 = "bad option \'%s\'";
LAB_0005efdc:
          iVar15 = 1;
          FUN_000974ac(pcVar9,pcVar7);
          goto LAB_0005efe2;
        }
        pcVar19 = pcVar7 + 2;
        pcVar9 = pcVar7 + 2;
        piVar11 = piVar12 + 1;
        pcVar7 = pcVar19;
        if ((*pcVar9 == '\0') && ((char *)piVar12[1] != (char *)0x0)) {
          piVar11 = piVar12 + 2;
          pcVar7 = (char *)piVar12[1];
        }
        piVar12 = piVar11;
        iVar10 = FUN_00096dd6(pcVar7,0,10);
        piVar11 = (int *)FUN_000986b4();
        if (*piVar11 != 0) {
          pcVar9 = "invalid number \'%s\'";
          goto LAB_0005efdc;
        }
      } while (*(int *)(iVar16 + 0x2c) != iVar10);
    } while( true );
  }
  if (pbVar17 == (byte *)0x0) {
    FUN_000974ac("you need to specify whom to kill");
    return 1;
  }
  iVar8 = 0;
  if (cVar2 == 'a') {
    do {
      piVar12 = (int *)FUN_000240ec(pbVar17);
      if (*piVar12 == 0) {
        iVar8 = iVar8 + 1;
        if (!bVar3) {
          FUN_000974ac("%s: no process killed",pbVar17);
        }
      }
      else {
        piVar11 = piVar12 + -1;
        while( true ) {
          piVar11 = piVar11 + 1;
          iVar15 = *piVar11;
          if (iVar15 == 0) break;
          if (((iVar15 != iVar14) && (iVar15 = FUN_0009bf00(iVar15,iVar4), iVar15 != 0)) &&
             (iVar8 = iVar8 + 1, !bVar3)) {
            FUN_000977ac("can\'t kill pid %d",*piVar11);
          }
        }
      }
      FUN_0008603c(piVar12);
      piVar6 = piVar6 + 1;
      pbVar17 = (byte *)*piVar6;
    } while (pbVar17 != (byte *)0x0);
    return iVar8;
  }
LAB_0005f0b8:
  do {
    if (*pbVar17 != 0) {
      if (*pbVar17 == 0x20) {
        pbVar17 = pbVar17 + 1;
      }
      uVar13 = FUN_00096dd6(pbVar17,local_2c,10);
      piVar12 = (int *)FUN_000986b4();
      if ((*piVar12 == 0) || ((*piVar12 == 0x16 && (*local_2c[0] == 0x20)))) {
        iVar14 = FUN_0009bf00(uVar13,iVar4);
        if (iVar14 != 0) {
          iVar8 = iVar8 + 1;
          FUN_000977ac("can\'t kill pid %d",uVar13);
        }
        pbVar17 = local_2c[0];
        goto LAB_0005f0b8;
      }
      iVar8 = iVar8 + 1;
      FUN_000974ac("invalid number \'%s\'",pbVar17);
    }
    piVar6 = piVar6 + 1;
    pbVar17 = (byte *)*piVar6;
    if (pbVar17 == (byte *)0x0) {
      return iVar8;
    }
  } while( true );
}
