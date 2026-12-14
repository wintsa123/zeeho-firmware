// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008be0c、FUN_00097910、FUN_000974ee、FUN_0008b934、FUN_000977fe，使用字符串 "shadow"，并访问全局量 DAT_000a5e27，根据条件分支处理。
// 名称：FUN_0001ba44
// 地址：0x1ba44
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001ba44(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int extraout_r2;
  char *pcVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 *local_b4;
  undefined4 local_b0 [2];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 auStack_90 [16];
  uint local_80;
  undefined4 local_78;
  undefined4 uStack_74;

  iVar2 = FUN_0008be0c(param_1,"shadow");
  iVar3 = FUN_00097910(param_1);
  if (iVar3 == 0) {
    return -1;
  }
  iVar4 = FUN_000974ee(&DAT_000a5e27,iVar3);
  iVar5 = FUN_0008b934();
  puVar18 = &DAT_000a750b;
  if (param_2 != (undefined1 *)0x0) {
    puVar18 = param_2;
  }
  iVar6 = FUN_000974ee(&LAB_000bc1f6_1,puVar18);
  if (iVar2 == 0) {
    iVar7 = FUN_000977fe(iVar3,&DAT_000a5e2b);
    if (iVar7 == 0) {
      iVar5 = -1;
      goto LAB_0001bbe8;
    }
  }
  else {
    iVar7 = FUN_0008a740();
    if (iVar7 == 0) {
      iVar5 = 0;
      goto LAB_0001bbe8;
    }
  }
  iVar19 = 0x1e;
  uVar8 = FUN_0009c7b6(iVar7);
  do {
    iVar9 = FUN_00085074(iVar4,0xc1,0x180);
    piVar10 = (int *)FUN_000986b4();
    if (-1 < iVar9) {
      iVar19 = FUN_0008a2ac(uVar8,auStack_90);
      if (iVar19 == 0) {
        FUN_0009c128(iVar9,local_80 & 0x1ff);
        FUN_0009eb6a(iVar9,local_78,uStack_74);
      }
      *piVar10 = 0;
      uVar11 = FUN_000976d4(iVar9);
      *(undefined1 *)(iVar4 + iVar5 + -1) = 0x2d;
      iVar19 = FUN_0009f054(iVar4);
      if (((iVar19 != 0) && (*piVar10 != 2)) || (iVar19 = FUN_0009ed4e(iVar3,iVar4), iVar19 != 0)) {
        FUN_000977ac("warning: can\'t create backup copy \'%s\'",iVar4);
      }
      *(undefined1 *)(iVar4 + iVar5 + -1) = 0x2b;
      local_b0[0] = 1;
      local_a8 = 0;
      local_a0 = 0;
      iVar5 = FUN_000986e0(uVar8,0xd,local_b0);
      if (iVar5 < 0) {
        FUN_000977ac("warning: can\'t lock \'%s\'",iVar3);
      }
      iVar5 = 0;
      local_b0[0] = CONCAT22(local_b0[0]._2_2_,2);
      goto LAB_0001bb3e;
    }
    if (*piVar10 != 0x11) break;
    FUN_0008d7fc(&DAT_000186a0);
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  FUN_000977ac("can\'t create \'%s\'",iVar4);
LAB_0001bbde:
  iVar5 = -1;
LAB_0001bbe2:
  FUN_0009c61e(iVar7);
LAB_0001bbe8:
  FUN_0008603c(iVar4);
  FUN_0008603c(iVar3);
  FUN_0008603c(iVar6);
  return iVar5;
LAB_0001bb3e:
  iVar19 = FUN_0009125c(iVar7);
  if (iVar19 == 0) goto LAB_0001bd7c;
  if ((param_2 == (undefined1 *)0x0) && (param_4 != (char *)0x0)) {
    iVar12 = FUN_0008b934(param_4);
    pcVar13 = (char *)FUN_0008bab0(iVar19,0x3a);
    iVar14 = iVar5;
    while (iVar5 = iVar14, pcVar13 != (char *)0x0) {
      pcVar17 = pcVar13 + 1;
      while (iVar5 = FUN_00097a30(pcVar17,param_4), iVar5 != 0) {
        iVar5 = iVar14 + 1;
        if (pcVar17[iVar12] == '\0') {
          if (*pcVar13 == ',') {
            pcVar17 = pcVar13;
          }
          *pcVar17 = '\0';
          goto LAB_0001bbaa;
        }
        if (pcVar17[iVar12] != ',') break;
        FUN_00090798(pcVar17,pcVar17 + iVar12 + 1);
        iVar14 = extraout_r2;
      }
      pcVar13 = (char *)FUN_0008b864(pcVar17,0x2c);
    }
LAB_0001bbaa:
    FUN_0009c91e(uVar11,&DAT_000b27cc,iVar19);
  }
  else {
    iVar14 = FUN_00097a30(iVar19,iVar6);
    if (iVar14 == 0) goto LAB_0001bbaa;
    cVar1 = *DAT_000d9a58;
    if (param_4 == (char *)0x0) {
      if ((cVar1 == 'p') || (cVar1 == 'c')) {
        pcVar13 = (char *)FUN_0008b878(iVar14,0x3a);
        if ((iVar2 == 0) || (*pcVar13 != ':')) {
          iVar14 = iVar6;
          puVar18 = param_3;
          goto LAB_0001bc8e;
        }
        uVar15 = FUN_0008b878(pcVar13 + 1);
        uVar16 = FUN_0009e9e4(0);
        FUN_0009c91e(uVar11,"%s%s:%u%s\n",iVar6,param_3,uVar16 / 0x15180,uVar15);
        goto LAB_0001bd2c;
      }
    }
    else if (cVar1 == 'a') {
      iVar14 = FUN_000978a8();
      puVar18 = &DAT_000a750b;
      if (iVar14 == 0) {
        puVar18 = &LAB_000bc3be_1;
      }
      iVar14 = iVar19;
      pcVar13 = param_4;
LAB_0001bc8e:
      FUN_0009c91e(uVar11,"%s%s%s\n",iVar14,puVar18,pcVar13);
LAB_0001bd2c:
      iVar5 = iVar5 + 1;
    }
    else {
      puVar18 = (undefined1 *)FUN_0008bab0(iVar19,0x3a);
      *puVar18 = 0;
      FUN_0009c91e(uVar11,&LAB_000bc1f6_1,iVar19);
      pcVar13 = "%s";
      local_b4 = puVar18 + 1;
      while (iVar14 = FUN_0008bacc(&local_b4,&LAB_000bc3be_1), iVar14 != 0) {
        iVar12 = FUN_0008b8ec(param_4,iVar14);
        if (iVar12 == 0) {
          iVar5 = iVar5 + 1;
        }
        else {
          FUN_0009c91e(uVar11,pcVar13,iVar14);
          pcVar13 = ",%s";
        }
      }
      FUN_0009c9c6(10,uVar11);
    }
  }
  FUN_0008603c(iVar19);
  goto LAB_0001bb3e;
LAB_0001bd7c:
  if (iVar5 == 0) {
    if (param_4 != (char *)0x0) {
      if (*DAT_000d9a58 == 'a') {
        FUN_000974ac("can\'t find %s in %s",param_2,iVar3);
      }
      if (*DAT_000d9a58 == 'd') {
        FUN_000974ac("can\'t find %s in %s",param_4,iVar3);
      }
    }
    if ((*DAT_000d9a58 == 'a') && (param_4 == (char *)0x0)) {
      iVar5 = 1;
      FUN_0009c91e(uVar11,"%s%s\n",iVar6,param_3);
    }
  }
  FUN_000986e0(uVar8,0xd,local_b0);
  *piVar10 = 0;
  iVar2 = FUN_0009c6a8(iVar7);
  iVar19 = FUN_0008a560(uVar11);
  iVar9 = FUN_0009ebda(iVar9);
  iVar14 = FUN_0009c61e(uVar11);
  if ((((iVar2 != 0 || iVar19 != 0) || iVar9 != 0) || iVar14 != 0) ||
     (iVar2 = FUN_0009cfa8(iVar4,iVar3), iVar2 != 0)) {
    FUN_000977ac(0);
    FUN_0009f054(iVar4);
    goto LAB_0001bbde;
  }
  goto LAB_0001bbe2;
}
