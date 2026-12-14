// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc、FUN_0001a600、FUN_00021ef0、FUN_00021f74、FUN_0002203c，使用字符串 "sess"，并访问全局量 LAB_0002ab2e，按多分支选择处理路径。
// 名称：FUN_0002ab08
// 地址：0x2ab08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0002ab08(int param_1,undefined4 *param_2,size_t *param_3,int *param_4,undefined4 *param_5,
            int *param_6)

{
  int iVar1;
  size_t sVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *local_48 [6];
  char acStack_2f [11];

  iVar15 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
LAB_0002ab2e:
  do {
    iVar13 = *(int *)(param_1 + 0xc);
    if (iVar1 <= iVar13) {
      return 0x65;
    }
    pbVar7 = (byte *)(iVar13 + -1 + iVar15);
    do {
      pbVar7 = pbVar7 + 1;
      bVar11 = *pbVar7;
      if (((bVar11 & 0x80) != 0) || ((0x2f < bVar11 && ((&DAT_00085750)[bVar11] != '\0')))) {
        iVar14 = *(int *)(param_1 + 0xc);
        if (iVar1 <= iVar14) goto LAB_0002ab88;
        pbVar7 = (byte *)(iVar14 + -1 + iVar15);
        goto LAB_0002ab66;
      }
      iVar13 = iVar13 + 1;
      *(int *)(param_1 + 0xc) = iVar13;
    } while (iVar13 != iVar1);
  } while( true );
  while( true ) {
    iVar14 = iVar14 + 1;
    *(int *)(param_1 + 0xc) = iVar14;
    if (pbVar7 == (byte *)(iVar15 + iVar1 + -1)) break;
LAB_0002ab66:
    pbVar7 = pbVar7 + 1;
    bVar11 = *pbVar7;
    if (((bVar11 & 0x80) == 0) && ((bVar11 < 0x30 || ((&DAT_00085750)[bVar11] == '\0')))) break;
  }
LAB_0002ab88:
  if (iVar13 < iVar14) goto code_r0x0002ab8c;
  goto LAB_0002ab2e;
code_r0x0002ab8c:
  iVar14 = iVar14 - iVar13;
  if (*(int *)(param_1 + 0x18) < iVar14) {
    *(int *)(param_1 + 0x18) = iVar14 + 0x14;
    iVar1 = sqlite3_realloc(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      return 7;
    }
    *(int *)(param_1 + 0x14) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  iVar15 = iVar15 + iVar13;
  if (0x11 < iVar14 - 3U) {
LAB_0002aece:
    FUN_0001a600(iVar15,iVar14,iVar1,param_3);
    goto LAB_0002aed8;
  }
  pbVar7 = (byte *)(iVar15 + -1);
  pbVar8 = (byte *)(acStack_2f + 1);
  do {
    iVar16 = (iVar15 + 0x15) - (int)pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar11 = *pbVar7;
    if (bVar11 - 0x41 < 0x1a) {
      *pbVar8 = bVar11 + 0x20;
    }
    else {
      if (0x19 < bVar11 - 0x61) goto LAB_0002aece;
      *pbVar8 = bVar11;
    }
    pbVar8 = pbVar8 + -1;
  } while (pbVar7 != (byte *)(iVar14 + -1 + iVar15));
  acStack_2f[2] = '\0';
  acStack_2f[3] = '\0';
  acStack_2f[4] = '\0';
  acStack_2f[5] = '\0';
  acStack_2f[6] = 0;
  pcVar10 = acStack_2f + iVar16 + -0x15;
  local_48[0] = pcVar10;
  if (acStack_2f[iVar16 + -0x15] == 's') {
    pcVar17 = "sess";
    cVar3 = 's';
    pcVar4 = pcVar10;
    do {
      local_48[0] = pcVar4 + 1;
      if (*pcVar4 != cVar3) {
        cVar3 = 's';
        pcVar17 = "sei";
        pcVar4 = pcVar10;
        goto LAB_0002aea0;
      }
      pcVar17 = pcVar17 + 1;
      cVar3 = *pcVar17;
      pcVar4 = local_48[0];
    } while (cVar3 != '\0');
    pcVar10 = "s";
    cVar3 = 's';
    cVar6 = 's';
    while( true ) {
      local_48[0] = local_48[0] + -1;
      *local_48[0] = cVar3;
      if (cVar6 == '\0') break;
      pcVar10 = pcVar10 + 1;
      cVar3 = cVar6;
      cVar6 = *pcVar10;
    }
  }
  goto LAB_0002ac22;
  while( true ) {
    pcVar17 = pcVar17 + 1;
    cVar3 = *pcVar17;
    pcVar4 = local_48[0] + 1;
    if (cVar3 == '\0') break;
LAB_0002aea0:
    local_48[0] = pcVar4;
    if (*local_48[0] != cVar3) {
      cVar3 = 's';
      pcVar17 = "ss";
      goto LAB_0002aec0;
    }
  }
  *local_48[0] = 'i';
  goto LAB_0002ac22;
  while( true ) {
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
    pcVar9 = pcVar10;
    if (cVar3 == '\0') break;
LAB_0002ae1c:
    pcVar10 = pcVar9 + 1;
    if (*pcVar9 != cVar3) {
      cVar3 = 'z';
      pcVar4 = "zi";
      pcVar9 = local_48[0];
      goto LAB_0002ae3a;
    }
  }
  pcVar17 = "le";
  cVar3 = 'l';
  cVar6 = 'b';
  while( true ) {
    cVar5 = cVar3;
    pcVar10 = pcVar10 + -1;
    *pcVar10 = cVar6;
    if (cVar5 == '\0') break;
    pcVar17 = pcVar17 + 1;
    cVar3 = *pcVar17;
    cVar6 = cVar5;
  }
  goto LAB_0002b3d0;
  while( true ) {
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
    pcVar9 = pcVar10;
    if (cVar3 == '\0') break;
LAB_0002ae3a:
    pcVar10 = pcVar9 + 1;
    if (*pcVar9 != cVar3) {
      iVar15 = FUN_00021ef0(local_48[0]);
      if (((iVar15 != 0) && (pcVar17[1] == *pcVar17)) &&
         ((uVar12 = (uint)(byte)(pcVar17[1] + 0x94), 0xe < uVar12 ||
          (-1 < (int)((0x4081U >> uVar12) << 0x1f))))) {
        pcVar10 = pcVar17 + 1;
        goto LAB_0002b3d0;
      }
      iVar15 = FUN_00021f74(pcVar17);
      if ((iVar15 == 0) || (iVar15 = FUN_0002203c(pcVar17), iVar15 == 0)) {
        pcVar10 = pcVar17;
        goto LAB_0002ac46;
      }
      local_48[0] = pcVar17 + -1;
      pcVar17[-1] = 'e';
      goto LAB_0002ac44;
    }
  }
  pcVar17 = "ze";
  cVar3 = 'z';
  cVar6 = 'i';
  while( true ) {
    cVar5 = cVar3;
    pcVar10 = pcVar10 + -1;
    *pcVar10 = cVar6;
    if (cVar5 == '\0') break;
    pcVar17 = pcVar17 + 1;
    cVar3 = *pcVar17;
    cVar6 = cVar5;
  }
  goto LAB_0002b3d0;
  while( true ) {
    pcVar17 = pcVar17 + 1;
    cVar3 = *pcVar17;
    pcVar10 = local_48[0];
    if (cVar3 == '\0') break;
LAB_0002aec0:
    local_48[0] = pcVar10 + 1;
    if (*pcVar10 != cVar3) {
      local_48[0] = acStack_2f + iVar16 + -0x14;
      goto LAB_0002ac22;
    }
  }
  pcVar10 = "s";
  cVar3 = 's';
  cVar6 = 's';
  while( true ) {
    local_48[0] = local_48[0] + -1;
    *local_48[0] = cVar3;
    if (cVar6 == '\0') break;
    pcVar10 = pcVar10 + 1;
    cVar3 = cVar6;
    cVar6 = *pcVar10;
  }
LAB_0002ac22:
  pcVar10 = local_48[0];
  iVar15 = FUN_0001a5b0(local_48,&DAT_0007e9f4,&DAT_0007e9f0,&LAB_00021f44_1);
  if ((iVar15 == 0) &&
     ((iVar15 = FUN_0001a5b0(local_48,&DAT_0007e9f8,&DAT_00082190,0x22021), iVar15 != 0 ||
      (iVar15 = FUN_0001a5b0(local_48,"de",&DAT_00082190,0x22021), iVar15 != 0)))) {
    pcVar17 = local_48[0];
    if (local_48[0] != pcVar10) {
      cVar3 = 't';
      pcVar4 = "ta";
      pcVar9 = local_48[0];
      do {
        pcVar10 = pcVar9 + 1;
        if (*pcVar9 != cVar3) {
          cVar3 = 'l';
          pcVar4 = "lb";
          pcVar9 = local_48[0];
          goto LAB_0002ae1c;
        }
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar4;
        pcVar9 = pcVar10;
      } while (cVar3 != '\0');
      pcVar17 = "te";
      cVar3 = 't';
      cVar6 = 'a';
      while( true ) {
        cVar5 = cVar3;
        pcVar10 = pcVar10 + -1;
        *pcVar10 = cVar6;
        if (cVar5 == '\0') break;
        pcVar17 = pcVar17 + 1;
        cVar3 = *pcVar17;
        cVar6 = cVar5;
      }
LAB_0002b3d0:
      local_48[0] = pcVar10;
    }
  }
  else {
LAB_0002ac44:
    pcVar10 = local_48[0];
  }
LAB_0002ac46:
  pcVar17 = pcVar10;
  if (*pcVar10 == 'y') {
    do {
      pcVar17 = pcVar17 + 1;
      iVar15 = FUN_00021ef0(pcVar17);
    } while (iVar15 != 0);
    if (*pcVar17 != '\0') {
      *pcVar10 = 'i';
      pcVar10 = local_48[0];
      goto LAB_0002ac52;
    }
    iVar15 = (byte)pcVar10[1] - 0x61;
    switch(iVar15) {
    case 0:
      goto switchD_0002ac5a_caseD_61;
    case 2:
      goto switchD_0002ac5a_caseD_63;
    case 4:
      goto switchD_0002ac5a_caseD_65;
    case 6:
      goto switchD_0002ac5a_caseD_67;
    case 0xb:
      goto switchD_0002ac5a_caseD_6c;
    case 0xe:
      goto switchD_0002ac5a_caseD_6f;
    case 0x12:
      goto switchD_0002ac5a_caseD_73;
    case 0x13:
      goto switchD_0002ac5a_caseD_74;
    }
    goto switchD_0002af7c_caseD_1;
  }
LAB_0002ac52:
  switch(pcVar10[1]) {
  case 'a':
switchD_0002ac5a_caseD_61:
    iVar15 = FUN_0001a5b0(local_48,"lanoita","ate",&LAB_00021f44_1);
    if (iVar15 != 0) goto LAB_0002b0b8;
    FUN_0001a5b0(local_48,"lanoit","tion",&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 'c':
switchD_0002ac5a_caseD_63:
    iVar15 = FUN_0001a5b0(local_48,&DAT_0007ea0c,"ence",&LAB_00021f44_1);
    if (iVar15 != 0) goto LAB_0002b0b8;
    FUN_0001a5b0(local_48,&DAT_0007ea1c,&DAT_0007ea14,&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 'e':
switchD_0002ac5a_caseD_65:
    FUN_0001a5b0(local_48,&DAT_0007ea24,"ize",&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 'g':
switchD_0002ac5a_caseD_67:
    FUN_0001a5b0(local_48,&DAT_0007ea30,&DAT_0007ea2c,&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 'l':
switchD_0002ac5a_caseD_6c:
    iVar15 = FUN_0001a5b0(local_48,&DAT_0007ea38,"ble",&LAB_00021f44_1);
    if (((iVar15 != 0) ||
        (iVar15 = FUN_0001a5b0(local_48,&DAT_0007ea3c,"al",&LAB_00021f44_1), iVar15 != 0)) ||
       ((iVar15 = FUN_0001a5b0(local_48,"iltne","ent",&LAB_00021f44_1), iVar15 != 0 ||
        (iVar15 = FUN_0001a5b0(local_48,&DAT_0007ea4c,"e",&LAB_00021f44_1), iVar15 != 0))))
    goto LAB_0002b0b8;
    FUN_0001a5b0(local_48,"ilsuo","ous",&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 'o':
switchD_0002ac5a_caseD_6f:
    iVar15 = FUN_0001a5b0(local_48,"noitazi","ize",&LAB_00021f44_1);
    if ((iVar15 != 0) ||
       (iVar15 = FUN_0001a5b0(local_48,"noita","ate",&LAB_00021f44_1), iVar15 != 0))
    goto LAB_0002b0b8;
    FUN_0001a5b0(local_48,&DAT_0007ea68,"ate",&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 's':
switchD_0002ac5a_caseD_73:
    iVar15 = FUN_0001a5b0(local_48,"msila","al",&LAB_00021f44_1);
    if (((iVar15 != 0) ||
        (iVar15 = FUN_0001a5b0(local_48,"ssenevi",&DAT_0007ea78,&LAB_00021f44_1), iVar15 != 0)) ||
       (iVar15 = FUN_0001a5b0(local_48,&DAT_0007ea88,&DAT_0007ea84,&LAB_00021f44_1), iVar15 != 0))
    goto LAB_0002b0b8;
    FUN_0001a5b0(local_48,"ssensuo","ous",&LAB_00021f44_1);
    pcVar10 = local_48[0];
    break;
  case 't':
switchD_0002ac5a_caseD_74:
    iVar15 = FUN_0001a5b0(local_48,"itila","al",&LAB_00021f44_1);
    if ((iVar15 == 0) &&
       (iVar15 = FUN_0001a5b0(local_48,"itivi",&DAT_0007ea78,&LAB_00021f44_1), iVar15 == 0)) {
      FUN_0001a5b0(local_48,"itilib","ble",&LAB_00021f44_1);
    }
LAB_0002b0b8:
    pcVar10 = local_48[0];
  }
  switch(*pcVar10) {
  case 'e':
    iVar15 = FUN_0001a5b0(local_48,"etaci",&DAT_0007eab0,&LAB_00021f44_1);
    if ((iVar15 != 0) ||
       (iVar15 = FUN_0001a5b0(local_48,"evita",&DAT_00082190,&LAB_00021f44_1), iVar15 != 0))
    goto LAB_0002ad74;
    pcVar17 = "al";
    pcVar10 = "ezila";
LAB_0002affe:
    FUN_0001a5b0(local_48,pcVar10,pcVar17,&LAB_00021f44_1);
    iVar15 = (byte)local_48[0][1] - 0x61;
    pcVar10 = local_48[0];
    break;
  default:
    goto switchD_0002ad3a_caseD_66;
  case 'i':
    FUN_0001a5b0(local_48,"itici",&DAT_0007eab0,&LAB_00021f44_1);
    iVar15 = (byte)local_48[0][1] - 0x61;
    pcVar10 = local_48[0];
    break;
  case 'l':
    iVar15 = FUN_0001a5b0(local_48,&DAT_0007ead4,&DAT_0007eab0,&LAB_00021f44_1);
    if (iVar15 == 0) {
      pcVar17 = "";
      pcVar10 = "luf";
      goto LAB_0002affe;
    }
    goto LAB_0002ad74;
  case 's':
    FUN_0001a5b0(local_48,&DAT_0007eadc,&DAT_00082190,&LAB_00021f44_1);
LAB_0002ad74:
    pcVar10 = local_48[0];
switchD_0002ad3a_caseD_66:
    iVar15 = (byte)pcVar10[1] - 0x61;
  }
switchD_0002af7c_caseD_1:
  switch(iVar15) {
  case 0:
    cVar3 = *pcVar10;
    if (cVar3 != 'l') break;
    iVar15 = FUN_00021fcc(pcVar10 + 2);
    if (iVar15 != 0) {
LAB_0002b2d0:
      local_48[0] = pcVar10 + 2;
      cVar3 = pcVar10[2];
      pcVar10 = local_48[0];
      break;
    }
    iVar15 = FUN_00021fcc(pcVar10);
    if (iVar15 == 0) goto LAB_0002af3c;
    goto LAB_0002b324;
  default:
switchD_0002ad80_caseD_1:
    cVar3 = *pcVar10;
    break;
  case 2:
    if (*pcVar10 != 'e') goto LAB_0002af2c;
    if (pcVar10[2] == 'n') {
      bVar11 = pcVar10[3] & 0xfb;
joined_r0x0002b29c:
      if (bVar11 == 0x61) {
        pcVar17 = pcVar10 + 4;
        iVar15 = FUN_00021fcc(pcVar17);
        if (iVar15 != 0) {
          cVar3 = pcVar10[4];
          pcVar10 = pcVar17;
          local_48[0] = pcVar17;
          break;
        }
      }
    }
    goto LAB_0002b086;
  case 4:
    cVar3 = *pcVar10;
    if (cVar3 != 'r') break;
LAB_0002b2c2:
    iVar15 = FUN_00021fcc(pcVar10 + 2);
    if (iVar15 != 0) goto LAB_0002b2d0;
LAB_0002b1ee:
    FUN_00021fcc(pcVar10);
    goto LAB_0002af3c;
  case 8:
    cVar3 = *pcVar10;
    if (cVar3 == 'c') goto LAB_0002b2c2;
    break;
  case 0xb:
    if (*pcVar10 == 'e') {
      if (pcVar10[2] == 'b') {
        bVar11 = pcVar10[3] & 0xf7;
        goto joined_r0x0002b29c;
      }
      goto LAB_0002b086;
    }
    goto LAB_0002af2c;
  case 0xd:
    cVar3 = *pcVar10;
    if (cVar3 == 't') {
      if (pcVar10[2] == 'a') {
LAB_0002b340:
        iVar15 = FUN_00021fcc(pcVar10 + 3);
        if (iVar15 != 0) goto LAB_0002b350;
        goto LAB_0002b1ee;
      }
      if (pcVar10[2] != 'e') goto LAB_0002b1ee;
      iVar15 = FUN_0001a5b0(local_48,"tneme",&DAT_00082190,0x21fcd);
      if ((iVar15 != 0) ||
         (iVar15 = FUN_0001a5b0(local_48,&DAT_0007eaec,&DAT_00082190,0x21fcd), iVar15 != 0))
      goto LAB_0002af22;
      FUN_0001a5b0(local_48,&DAT_0007eaf4,&DAT_00082190,0x21fcd);
      cVar3 = *local_48[0];
      pcVar10 = local_48[0];
    }
    break;
  case 0xe:
    cVar3 = *pcVar10;
    if (cVar3 == 'u') goto LAB_0002b2c2;
    if ((byte)pcVar10[3] - 0x73 < 2) {
      FUN_0001a5b0(local_48,&DAT_0007eaf8,&DAT_00082190,0x21fcd);
      goto LAB_0002af22;
    }
    break;
  case 0x12:
    cVar3 = *pcVar10;
    if (cVar3 == 'm') {
      if (pcVar10[2] == 'i') goto LAB_0002b340;
      goto LAB_0002b1ee;
    }
    break;
  case 0x13:
    iVar15 = FUN_0001a5b0(local_48,&DAT_0007eafc,&DAT_00082190,0x21fcd);
    if (iVar15 != 0) {
LAB_0002af22:
      pcVar10 = local_48[0];
      goto switchD_0002ad80_caseD_1;
    }
    FUN_0001a5b0(local_48,&DAT_0007eb00,&DAT_00082190,0x21fcd);
    cVar3 = *local_48[0];
    pcVar10 = local_48[0];
    break;
  case 0x14:
    cVar3 = *pcVar10;
    if (cVar3 == 's') {
      if (pcVar10[2] == 'o') goto LAB_0002b340;
      goto LAB_0002b1ee;
    }
    break;
  case 0x15:
  case 0x19:
    if (*pcVar10 == 'e') {
      if ((pcVar10[2] != 'i') || (iVar15 = FUN_00021fcc(pcVar10 + 3), iVar15 == 0))
      goto LAB_0002b086;
LAB_0002b350:
      local_48[0] = pcVar10 + 3;
      cVar3 = pcVar10[3];
      pcVar10 = local_48[0];
      break;
    }
    goto LAB_0002af2c;
  }
  if (cVar3 == 'e') {
LAB_0002b086:
    pcVar10 = pcVar10 + 1;
    iVar15 = FUN_00021fcc(pcVar10);
    if ((iVar15 != 0) ||
       ((iVar15 = FUN_00021f74(pcVar10), iVar15 != 0 &&
        (iVar15 = FUN_0002203c(pcVar10), iVar15 == 0)))) {
      local_48[0] = pcVar10;
      goto LAB_0002af2c;
    }
    pcVar10 = local_48[0];
    FUN_00021fcc(local_48[0]);
  }
  else {
LAB_0002af2c:
    iVar15 = FUN_00021fcc(pcVar10);
    if ((iVar15 != 0) && (*pcVar10 == 'l')) {
LAB_0002b324:
      if (pcVar10[1] == 'l') {
        pcVar10 = pcVar10 + 1;
        local_48[0] = pcVar10;
      }
    }
  }
LAB_0002af3c:
  sVar2 = strlen(pcVar10);
  *param_3 = sVar2;
  pcVar10 = (char *)(iVar1 + sVar2);
  *(undefined1 *)(iVar1 + sVar2) = 0;
  cVar3 = *local_48[0];
  while (cVar3 != '\0') {
    pcVar10 = pcVar10 + -1;
    *pcVar10 = *local_48[0];
    cVar3 = local_48[0][1];
    local_48[0] = local_48[0] + 1;
  }
LAB_0002aed8:
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  *param_4 = iVar13;
  *param_5 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar1 + 1;
  *param_6 = iVar1;
  return 0;
}
