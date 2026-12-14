// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019968、FUN_00090a48、FUN_0008a950、FUN_0008f540、FUN_00019930，使用字符串 "%s%-*s"，并访问全局量 DAT_000d9a7c，根据条件分支处理。
// 名称：FUN_0001d3ac
// 地址：0x1d3ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001d3ac(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_r5;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auStack_34 [8];
  int local_2c;

  puVar10 = DAT_000d9a7c;
  if ((*(uint *)*DAT_000d9a7c & 2) == 0) {
    return;
  }
  if (*param_1 != 0) {
    if (DAT_000d9a7c[0xe] == 0) {
      return;
    }
    iVar9 = DAT_000d9a7c[5];
    FUN_00019968();
    puVar2 = DAT_000d9a7c;
    iVar12 = 0;
    iVar13 = DAT_000d9a7c[0xe];
    iVar3 = 0;
    while (iVar12 < iVar13) {
      iVar14 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      FUN_00090a48(auStack_34,*(undefined4 *)(puVar2[0xd] + iVar14));
      if (iVar3 < local_2c) {
        iVar3 = local_2c;
      }
    }
    uVar11 = (uint)puVar2[1] / (iVar3 + 2U);
    if (uVar11 < 2) {
      uVar11 = 1;
      iVar12 = iVar13;
    }
    else {
      iVar12 = iVar13 / (int)uVar11;
      if (iVar13 != uVar11 * iVar12) {
        iVar12 = iVar12 + 1;
      }
    }
    for (iVar14 = 0; iVar14 < iVar12; iVar14 = iVar14 + 1) {
      uVar17 = 1;
      iVar16 = iVar14;
      while ((uVar7 = *(undefined4 *)(puVar2[0xd] + iVar16 * 4), uVar17 != uVar11 &&
             (iVar16 = iVar16 + iVar12, iVar16 < iVar13))) {
        uVar17 = uVar17 + 1;
        FUN_00090a48(auStack_34);
        FUN_0008a950("%s%-*s",uVar7,(iVar3 + 2U) - local_2c,&DAT_000a750b);
      }
      FUN_00090a48(0);
      FUN_0008f540();
    }
    FUN_00019930(0,puVar10[6] - iVar9,1);
    return;
  }
  *param_1 = 1;
  iVar3 = FUN_00097610(0x800);
  uVar7 = *(undefined4 *)(puVar10[8] + puVar10[5] * 4);
  *(undefined4 *)(puVar10[8] + puVar10[5] * 4) = 0;
  FUN_0001b4c4(iVar3,0x400);
  *(undefined4 *)(puVar10[8] + puVar10[5] * 4) = uVar7;
  iVar9 = FUN_0008b934(iVar3);
  uVar7 = FUN_000195bc(iVar3);
  FUN_00019538();
  if (puVar10[0xd] == 0) {
    unaff_r5 = FUN_0001aef4(iVar3,uVar7);
  }
  iVar12 = FUN_0008b934(iVar3);
  puVar15 = (undefined1 *)(iVar3 + iVar12) + -unaff_r5;
  while (puVar15 < (undefined1 *)(iVar3 + iVar12)) {
    uVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    iVar13 = FUN_0008b864(" `\"#$%^&*()=+{}[]:;\'|\\<>",uVar1);
    if (iVar13 != 0) {
      unaff_r5 = unaff_r5 + 1;
    }
  }
  if (puVar10[0xd] != 0) {
    uVar11 = 0;
    FUN_0009d744(puVar10[0xd],puVar10[0xe],4,&LAB_00090f3c_1);
    iVar12 = 0;
    while( true ) {
      puVar10 = DAT_000d9a7c;
      iVar13 = iVar12 + 1;
      iVar16 = uVar11 * 4;
      iVar14 = DAT_000d9a7c[0xd];
      uVar7 = *(undefined4 *)(iVar14 + uVar11 * 4);
      if (DAT_000d9a7c[0xe] - 1 <= uVar11) break;
      uVar11 = uVar11 + 1;
      iVar16 = FUN_0008b8ec(uVar7,*(undefined4 *)(iVar16 + iVar14 + 4));
      if (iVar16 == 0) {
        FUN_0008603c(uVar7);
        iVar13 = iVar12;
      }
      else {
        *(undefined4 *)(iVar14 + iVar12 * 4) = uVar7;
      }
      iVar12 = iVar13;
    }
    *(undefined4 *)(iVar14 + iVar12 * 4) = uVar7;
    puVar10[0xe] = iVar13;
  }
  puVar10 = DAT_000d9a7c;
  if (DAT_000d9a7c[0xe] == 1) {
    puVar10 = (undefined4 *)DAT_000d9a7c[0xd];
    *param_1 = 0;
    pcVar6 = (char *)FUN_00019774(*puVar10);
    iVar13 = FUN_0008b934();
    cVar8 = pcVar6[iVar13 + -1];
    bVar18 = cVar8 != '/';
    iVar12 = iVar13;
    if (bVar18) {
      iVar12 = iVar13 + 1;
      cVar8 = ' ';
    }
    if (bVar18) {
      pcVar6[iVar13] = cVar8;
      pcVar6[iVar12] = '\0';
    }
  }
  else {
    thunk_FUN_0008f50c(7);
    pcVar6 = (char *)0x0;
    if ((undefined4 *)puVar10[0xd] == (undefined4 *)0x0) goto LAB_0001d630;
    pcVar4 = (char *)FUN_00097514(*(undefined4 *)puVar10[0xd]);
    pcVar6 = pcVar4;
    while( true ) {
      pcVar5 = pcVar6;
      if (*pcVar5 == '\0') break;
      for (uVar11 = 1; pcVar6 = pcVar5 + 1, uVar11 < (uint)puVar10[0xe]; uVar11 = uVar11 + 1) {
        if (pcVar5[*(int *)(puVar10[0xd] + uVar11 * 4) - (int)pcVar4] != *pcVar5) goto LAB_0001d5b2;
      }
    }
LAB_0001d5b2:
    pcVar6 = pcVar4;
    if (pcVar5 == pcVar4) goto LAB_0001d630;
    *pcVar5 = '\0';
    pcVar6 = (char *)FUN_00019774(pcVar4);
    FUN_0008603c(pcVar4);
    iVar12 = FUN_0008b934(pcVar6);
  }
  iVar14 = iVar3 + 0x400;
  iVar13 = FUN_0001b4c4(iVar14,0x400);
  if ((iVar12 + iVar13) - unaff_r5 < 0x400) {
    iVar9 = iVar9 + iVar14;
    FUN_0008b908(iVar3,iVar9);
    FUN_0008b908(iVar9,pcVar6 + unaff_r5);
    iVar12 = FUN_0001b4a0(iVar14);
    FUN_0009d060(iVar9,"%s%s",pcVar6 + unaff_r5,iVar3);
    iVar9 = FUN_0001b4a0(iVar14);
    puVar10 = DAT_000d9a7c;
    DAT_000d9a7c[6] = iVar9;
    FUN_00019930(puVar10[3],iVar9 - iVar12 & ~(iVar9 - iVar12 >> 0x1f),0);
  }
LAB_0001d630:
  FUN_0008603c(pcVar6);
  FUN_0008603c(iVar3);
  return;
}
