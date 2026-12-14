// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056778、FUN_00055ae0、FUN_000568a4、FUN_0009c2f6、FUN_00095598，使用字符串 "CDPATH"，并访问全局量 DAT_000d9ac0，根据条件分支处理。
// 名称：FUN_000571d0
// 地址：0x571d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000571d0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  byte bVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  char *local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  uVar2 = FUN_00056778();
  pcVar14 = (char *)*DAT_000d9ac0;
  if (pcVar14 == (char *)0x0) {
    pcVar14 = (char *)FUN_00055ae0(&DAT_000a5e1e);
LAB_000571ec:
    if (pcVar14 == (char *)0x0) {
      pcVar14 = (char *)(DAT_000d9a5c + 0x3c);
    }
  }
  else if ((*pcVar14 == '-') && (pcVar14[1] == '\0')) {
    uVar2 = uVar2 | 2;
    pcVar14 = (char *)FUN_00055ae0(&DAT_000b113d);
    goto LAB_000571ec;
  }
  cVar1 = *pcVar14;
  if (cVar1 == '/') {
LAB_0005721e:
    pcVar3 = pcVar14;
  }
  else {
    if (cVar1 == '.') {
      bVar12 = pcVar14[1];
      while( true ) {
        if (bVar12 == 0x2f) goto LAB_0005721e;
        if (0x2f < bVar12) break;
        if (bVar12 == 0) goto LAB_0005721e;
        if ((bVar12 != 0x2e) || (bVar12 = pcVar14[2], bVar12 == 0x2e)) break;
      }
    }
    else if (cVar1 == '\0') {
      pcVar14 = ".";
    }
    local_94 = (char *)FUN_00055ae0("CDPATH");
    do {
      if (local_94 == (char *)0x0) goto LAB_0005721e;
      cVar1 = *local_94;
      pcVar3 = (char *)FUN_000568a4(&local_94,pcVar14);
      iVar8 = FUN_0009c2f6(pcVar3,auStack_90);
    } while ((iVar8 < 0) || ((local_80 & 0xf000) != 0x4000));
    if ((cVar1 != '\0') && (cVar1 != ':')) {
      uVar2 = uVar2 | 2;
    }
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  if ((uVar2 & 1) != 0) {
    pcVar7 = (char *)0x0;
    goto LAB_00057312;
  }
  iVar4 = FUN_00095598(pcVar3);
  iVar8 = DAT_000d9ac4;
  uVar16 = *(undefined4 *)(DAT_000d9ac4 + 4);
  if (*pcVar3 != '/') {
    pcVar7 = (char *)0x0;
    if (*(int *)(DAT_000d9a5c + 0x18) == DAT_000d9a5c + 0x3c) goto LAB_00057312;
    uVar16 = FUN_000955f0(*(int *)(DAT_000d9a5c + 0x18),uVar16);
  }
  iVar5 = FUN_0008b934(pcVar3);
  puVar6 = (undefined1 *)FUN_00056a40(iVar5 + 2,uVar16);
  iVar5 = *(int *)(iVar8 + 4);
  puVar17 = (undefined1 *)(iVar5 + 1);
  if (*pcVar3 == '/') {
    puVar15 = puVar6 + 1;
    *puVar6 = 0x2f;
    iVar9 = iVar4 + 1;
    if ((pcVar3[1] == '/') && (pcVar3[2] != '/')) {
      puVar6[1] = 0x2f;
      puVar15 = puVar6 + 2;
      iVar4 = iVar4 + 2;
      goto LAB_000572e8;
    }
  }
  else {
    puVar15 = puVar6;
    if (puVar6[-1] != '/') {
      puVar15 = puVar6 + 1;
      *puVar6 = 0x2f;
    }
    iVar9 = iVar4;
    if ((puVar17 < puVar15) && (*(char *)(iVar5 + 1) == '/')) {
LAB_000572e8:
      puVar17 = (undefined1 *)(iVar5 + 2);
      iVar9 = iVar4;
    }
  }
  pcVar7 = (char *)FUN_0008bedc(iVar9,&DAT_000aa770);
  while (pcVar7 != (char *)0x0) {
    if (*pcVar7 == '.') {
      if (pcVar7[1] == '.') {
        if (pcVar7[2] != '\0') goto LAB_0005736c;
        do {
          if (puVar15 <= puVar17) break;
          pcVar7 = puVar15 + -2;
          puVar15 = puVar15 + -1;
        } while (*pcVar7 != '/');
      }
      else if (pcVar7[1] != '\0') goto LAB_0005736c;
    }
    else {
LAB_0005736c:
      puVar6 = (undefined1 *)FUN_000955f0(pcVar7,puVar15);
      puVar15 = puVar6 + 1;
      *puVar6 = 0x2f;
    }
    pcVar7 = (char *)FUN_0008bedc(0,&DAT_000aa770);
  }
  if (puVar17 < puVar15) {
    puVar15 = puVar15 + -1;
  }
  *puVar15 = 0;
  pcVar7 = *(char **)(iVar8 + 4);
  if (pcVar7 != (char *)0x0) {
    pcVar3 = pcVar7;
  }
LAB_00057312:
  iVar8 = FUN_0009ea58(pcVar3);
  if (iVar8 == 0) {
    FUN_000565c4(pcVar7,1);
    iVar4 = DAT_000d91b8;
    piVar10 = (int *)(DAT_000d9b28 + -4);
    piVar11 = (int *)(DAT_000d9b28 + 0x78);
    while (piVar11 != piVar10) {
      piVar10 = piVar10 + 1;
      for (piVar13 = (int *)*piVar10; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        if ((piVar13[2] == 0) ||
           (((piVar13[2] == 2 && (-1 < (int)((uint)**(byte **)piVar13[1] << 0x1e))) && (0 < iVar4)))
           ) {
          *(undefined1 *)(piVar13 + 3) = 1;
        }
      }
    }
  }
  FUN_0005551c();
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("can\'t cd to %s: %m",pcVar14);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    FUN_00055bcc(&DAT_000b27cc,*(undefined4 *)(DAT_000d9a5c + 0x18));
  }
  return 0;
}
