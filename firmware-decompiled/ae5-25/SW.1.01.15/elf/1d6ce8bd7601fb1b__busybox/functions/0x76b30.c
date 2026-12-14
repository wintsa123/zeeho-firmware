// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b954、FUN_0009777e、FUN_0009dd58、FUN_0009dcee、FUN_0009dd94，使用字符串 "write error"，并访问全局量 LAB_00096724_1，根据条件分支处理。
// 名称：FUN_00076b30
// 地址：0x76b30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00076b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  char local_489;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 local_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 local_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 local_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  byte abStack_410 [1028];

  uVar1 = FUN_0001b954(param_2);
  uVar1 = FUN_0009777e(uVar1,0x242);
  iVar2 = FUN_0009dd58(0,&local_44c);
  if (iVar2 == 0) {
    local_488 = local_44c;
    uStack_484 = uStack_448;
    uStack_480 = uStack_444;
    uStack_47c = uStack_440;
    local_478 = local_43c;
    uStack_474 = uStack_438;
    uStack_470 = uStack_434;
    uStack_46c = uStack_430;
    local_468 = local_42c;
    uStack_464 = uStack_428;
    uStack_460 = uStack_424;
    uStack_45c = uStack_420;
    local_458 = local_41c;
    uStack_454 = uStack_418;
    uStack_450 = uStack_414;
    FUN_0009dcee(&local_44c);
    FUN_0009dd94(0,2,&local_44c);
  }
  uVar15 = 0;
  FUN_000970ba(0xe,&LAB_00096724_1);
  bVar14 = true;
  pbVar13 = (byte *)0xa;
  uVar17 = 1;
  FUN_0009dd4e(0);
  local_489 = 'C';
  iVar16 = 0;
  uVar12 = 0;
  FUN_000971dc(1,&local_489);
LAB_00076bac:
  uVar3 = FUN_00096812(pbVar13);
  if ((int)uVar3 < 0) goto LAB_00076c28;
  pbVar13 = abStack_410;
  if ((((uVar3 == 4) && (2 < uVar12)) && (abStack_410[uVar12 - 1] == 0x1a)) &&
     ((abStack_410[uVar12 - 2] == 0x1a && (uVar5 = uVar12, abStack_410[uVar12 - 3] == 0x1a)))) {
    do {
      uVar12 = uVar5 - 1;
      if (pbVar13[uVar12] != 0x1a) {
        uVar12 = uVar5;
        break;
      }
      uVar5 = uVar12;
    } while (uVar12 != 0);
  }
  puVar4 = (undefined4 *)FUN_000986b4();
  *puVar4 = 0;
  uVar5 = FUN_000971dc(uVar1,pbVar13,uVar12);
  if (uVar12 == uVar5) {
    local_489 = '\x15';
    if ((int)uVar3 < 3) {
      if (uVar3 != 0) goto LAB_00076c84;
      goto LAB_00076c26;
    }
    if (uVar3 != 4) goto LAB_00076c26;
    local_489 = '\x06';
    FUN_000971dc(1,&local_489);
    uVar12 = uVar15;
    goto LAB_00076c6c;
  }
  FUN_000977ac("write error");
  do {
    FUN_00097132(1,&DAT_000b8db3,10);
    uVar12 = 0xffffffff;
LAB_00076c6c:
    if (iVar2 == 0) {
      FUN_0009dd94(0,2,&local_488);
    }
    FUN_000242f0(~uVar12 >> 0x1f);
LAB_00076c84:
    uVar5 = FUN_00096812(1);
    if ((-1 < (int)uVar5) && (iVar6 = FUN_00096812(1), -1 < iVar6)) {
      if (uVar5 == 0xffU - iVar6) {
        if (uVar3 == 1) {
          uVar12 = 0x80;
        }
        else {
          uVar12 = 0x400;
        }
        pbVar11 = pbVar13;
        uVar3 = 0;
LAB_00076cba:
        iVar6 = FUN_00096812(1);
        if (iVar6 < 0) goto LAB_00076c26;
        *pbVar11 = (byte)iVar6;
        if (uVar3 + 1 != uVar12) break;
        uVar7 = FUN_00096812(1);
        if ((int)uVar7 < 0) goto LAB_00076c26;
        if (bVar14) {
          uVar8 = FUN_00096812(1);
          uVar7 = uVar7 << 8 | uVar8;
          if ((int)uVar7 < 0) goto LAB_00076c26;
        }
        if ((uVar17 - 1 & 0xff) == uVar5) {
          uVar12 = 0;
          goto LAB_00076d72;
        }
        if (uVar5 != (uVar17 & 0xff)) {
          pcVar9 = "unexpected block no, 0x%08x, expecting 0x%08x";
          uVar7 = uVar17;
          goto LAB_00076d06;
        }
        if (bVar14) {
          uVar5 = 0;
          uVar8 = 0;
          while( true ) {
            uVar5 = uVar5 ^ (uint)*pbVar13 << 8;
            iVar6 = 8;
            do {
              uVar18 = uVar5 & 0x8000;
              uVar5 = uVar5 << 1;
              if (uVar18 != 0) {
                uVar5 = uVar5 ^ 0x1021;
              }
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            bVar19 = uVar3 == uVar8;
            uVar8 = uVar8 + 1;
            if (bVar19) break;
            pbVar13 = pbVar13 + 1;
          }
          uVar5 = uVar5 & 0xffff;
        }
        else {
          uVar5 = 0;
          uVar8 = 0;
          do {
            bVar19 = uVar3 != uVar8;
            uVar8 = uVar8 + 1;
            uVar5 = uVar5 + *pbVar13;
            pbVar13 = pbVar13 + 1;
          } while (bVar19);
          uVar5 = uVar5 & 0xff;
        }
        if (uVar7 != uVar5) {
          pcVar9 = "crc error, expected 0x%04x, got 0x%04x";
          if (!bVar14) {
            pcVar9 = "checksum error, expected 0x%02x, got 0x%02x";
          }
LAB_00076d06:
          FUN_000974ac(pcVar9,uVar5,uVar7);
          goto LAB_00076c26;
        }
        uVar15 = uVar15 + uVar12;
        uVar17 = uVar17 + 1;
LAB_00076d72:
        local_489 = '\x06';
        pbVar13 = (byte *)0x1;
        iVar16 = 0;
        FUN_000971dc(1,&local_489);
        goto LAB_00076bac;
      }
      FUN_000974ac("bad block ones compl");
    }
LAB_00076c26:
    pbVar13 = (byte *)0x1;
LAB_00076c28:
    bVar19 = false;
    cVar10 = local_489;
    while( true ) {
      iVar16 = iVar16 + 1;
      if (iVar16 != 10) {
        if (bVar19) {
          local_489 = cVar10;
        }
        uVar12 = 0;
        FUN_0009dd4e(0);
        FUN_000971dc(1,&local_489);
        goto LAB_00076bac;
      }
      iVar16 = 0;
      bVar14 = false;
      if (cVar10 != 'C') break;
      bVar19 = true;
      cVar10 = '\x15';
    }
    if (bVar19) {
      local_489 = cVar10;
    }
    FUN_000974ac("too many errors; giving up");
  } while( true );
  pbVar11 = pbVar11 + 1;
  uVar3 = uVar3 + 1;
  goto LAB_00076cba;
}
