// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 plist_get_data、malloc、snprintf、modf、FUN_00017644，使用字符串 "false"，并访问全局量 LAB_00015a04，按多分支选择处理路径。
// 名称：FUN_00015918
// 地址：0x15918
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00015918(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  undefined4 uVar4;
  void *__ptr;
  char *pcVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *__s;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  bool bVar17;
  double dVar18;
  uint uVar19;
  undefined8 uVar20;
  char *local_c0;
  char *local_b0;
  char *local_ac;
  uint local_a8;
  int iStack_a4;
  undefined8 local_98;
  undefined1 auStack_8c [44];
  tm local_60;

  if (param_1 == 0) {
    return;
  }
  pdVar3 = (double *)plist_get_data();
  uVar10 = *(uint *)(pdVar3 + 2);
  switch(uVar10) {
  case 0:
    if (*(char *)pdVar3 == '\0') {
      uVar15 = 5;
      local_c0 = "false";
      __s = (char *)0x0;
      goto LAB_00015a04;
    }
    __s = (char *)0x0;
    uVar15 = 4;
    bVar2 = false;
    local_c0 = "true";
    goto LAB_0001596c;
  case 1:
    __s = malloc(0x40);
    iVar8 = *(int *)((int)pdVar3 + 0xc);
    if (iVar8 == 0 && *(int *)(pdVar3 + 1) == 0x10) {
      uVar15 = 7;
      uVar10 = snprintf(__s,0x40,"%llu",iVar8,*(int *)pdVar3,*(int *)((int)pdVar3 + 4));
      local_c0 = "integer";
    }
    else {
      uVar15 = 7;
      uVar10 = snprintf(__s,0x40,"%lli",iVar8,*(int *)pdVar3,*(int *)((int)pdVar3 + 4));
      local_c0 = "integer";
    }
    break;
  case 2:
    __s = malloc(0x40);
    local_60.tm_sec = 0;
    local_60.tm_min = 0;
    dVar18 = modf(*pdVar3,(double *)&local_60);
    if (0.0 <= dVar18) {
      puVar6 = &DAT_00017ab5;
    }
    else if ((double)CONCAT44(local_60.tm_min,local_60.tm_sec) < 0.0) {
      puVar6 = &DAT_00017ab5;
    }
    else {
      puVar6 = &DAT_00017b14;
    }
    uVar20 = FUN_00017644(local_60.tm_sec,local_60.tm_min);
    uVar10 = snprintf(__s,0x40,"%s%lli",puVar6,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    if (dVar18 < 0.0) {
      dVar18 = -dVar18;
    }
    dVar18 = dVar18 + 4e-07;
    uVar12 = uVar10 + 6;
    __s[uVar10] = '.';
    while (uVar10 = uVar10 + 1, uVar10 <= uVar12) {
      dVar18 = modf(dVar18 * 10.0,(double *)&local_60);
      __s[uVar10] = (char)(longlong)(double)CONCAT44(local_60.tm_min,local_60.tm_sec) + '0';
    }
    uVar15 = 4;
    __s[uVar10] = '\0';
    local_c0 = "real";
LAB_00015a04:
    bVar2 = false;
    goto LAB_0001596c;
  case 3:
    uVar10 = 0;
    __s = (char *)0x0;
    uVar15 = 6;
    local_c0 = "string";
    break;
  case 4:
    uVar15 = 5;
    local_c0 = "array";
    goto LAB_00015b42;
  case 5:
    uVar15 = 4;
    local_c0 = "dict";
LAB_00015b42:
    uVar10 = 0;
    __s = (char *)0x0;
    bVar2 = true;
    goto LAB_0001596c;
  case 6:
    local_98 = FUN_00017644(*(int *)pdVar3,*(int *)((int)pdVar3 + 4));
    local_98 = local_98 + 0x3a4fc880;
    iVar8 = gmtime64_r(&local_98,auStack_8c);
    if (iVar8 == 0) {
      __s = (char *)0x0;
      uVar10 = 0;
    }
    else {
      __s = malloc(0x18);
      __s[0] = '\0';
      __s[1] = '\0';
      __s[2] = '\0';
      __s[3] = '\0';
      __s[4] = '\0';
      __s[5] = '\0';
      __s[6] = '\0';
      __s[7] = '\0';
      __s[8] = '\0';
      __s[9] = '\0';
      __s[10] = '\0';
      __s[0xb] = '\0';
      __s[0xc] = '\0';
      __s[0xd] = '\0';
      __s[0xe] = '\0';
      __s[0xf] = '\0';
      __s[0x10] = '\0';
      __s[0x11] = '\0';
      __s[0x12] = '\0';
      __s[0x13] = '\0';
      __s[0x14] = '\0';
      __s[0x15] = '\0';
      __s[0x16] = '\0';
      __s[0x17] = '\0';
      copy_TM64_to_tm(iVar8,&local_60);
      uVar10 = strftime(__s,0x18,"%Y-%m-%dT%H:%M:%SZ",&local_60);
      if (uVar10 == 0) {
        free(__s);
        __s = (char *)0x0;
      }
    }
    uVar15 = 4;
    local_c0 = "date";
    break;
  case 7:
    uVar10 = 0;
    __s = (char *)0x0;
    uVar15 = 4;
    local_c0 = "data";
    local_98 = CONCAT44(local_98._4_4_,(undefined4)local_98);
    break;
  case 8:
    uVar10 = 0;
    __s = (char *)0x0;
    uVar15 = 3;
    local_c0 = "key";
    local_98 = CONCAT44(local_98._4_4_,(undefined4)local_98);
    break;
  case 9:
    __s = malloc(0x40);
    iVar8 = *(int *)((int)pdVar3 + 0xc);
    if (iVar8 == 0 && *(int *)(pdVar3 + 1) == 0x10) {
      uVar15 = 4;
      uVar10 = snprintf(__s,0x40,"%llu",iVar8,*(int *)pdVar3,*(int *)((int)pdVar3 + 4));
      local_c0 = "dict";
      local_98 = CONCAT44(local_98._4_4_,(undefined4)local_98);
    }
    else {
      uVar15 = 4;
      uVar10 = snprintf(__s,0x40,"%lli",iVar8,*(int *)pdVar3,*(int *)((int)pdVar3 + 4));
      local_c0 = "dict";
      local_98 = CONCAT44(local_98._4_4_,(undefined4)local_98);
    }
    break;
  default:
    uVar10 = 0;
    local_c0 = (char *)0x0;
    __s = (char *)0x0;
    uVar15 = 0;
  }
  bVar2 = false;
LAB_0001596c:
  for (uVar12 = 0; uVar12 != param_3; uVar12 = uVar12 + 1) {
    byte_array_append(*param_2,&DAT_00017ab4,1);
  }
  byte_array_append(*param_2,&DAT_00017ab6,1);
  byte_array_append(*param_2,local_c0,uVar15);
  iVar8 = *(int *)(pdVar3 + 2);
  if ((iVar8 == 3) || (iVar8 == 8)) {
    byte_array_append(*param_2,&DAT_00017b08,1);
    uVar10 = *(uint *)(pdVar3 + 1);
    local_b0 = "&lt;";
    local_ac = "&amp;";
    uVar12 = 0;
    uVar11 = 0;
    while( true ) {
      uVar19 = uVar11;
      uVar4 = *param_2;
      pcVar5 = (char *)(*(int *)pdVar3 + uVar12);
      if (uVar10 <= uVar19) break;
      cVar1 = *(char *)(*(int *)pdVar3 + uVar19);
      uVar11 = uVar19 + 1;
      if (cVar1 == '<') {
        byte_array_append(uVar4,pcVar5,uVar19 - uVar12);
        uVar4 = 4;
        pcVar5 = local_b0;
        goto LAB_00015c6e;
      }
      if (cVar1 == '>') {
        byte_array_append(uVar4,pcVar5,uVar19 - uVar12);
        uVar4 = 4;
        pcVar5 = "&gt;";
        goto LAB_00015c6e;
      }
      if (cVar1 == '&') {
        byte_array_append(uVar4,pcVar5,uVar19 - uVar12);
        uVar4 = 5;
        pcVar5 = local_ac;
LAB_00015c6e:
        byte_array_append(*param_2,pcVar5,uVar4);
        uVar12 = uVar11;
      }
    }
    uVar10 = uVar10 - uVar12;
LAB_000159ea:
    byte_array_append(uVar4,pcVar5,uVar10);
LAB_00015d46:
    bVar17 = true;
  }
  else {
    uVar4 = *param_2;
    if (iVar8 == 7) {
      byte_array_append(uVar4,&DAT_00017b08,1);
      byte_array_append(*param_2,&DAT_00017b0d,1);
      iVar8 = *(int *)(pdVar3 + 1);
      iVar13 = *(int *)((int)pdVar3 + 0xc);
      if (iVar8 != 0 || iVar13 != 0) {
        __ptr = malloc(0x50);
        uVar10 = param_3;
        if (7 < param_3) {
          uVar10 = 8;
        }
        uVar12 = uVar10 * -8 + 0x4c;
        iVar9 = (uVar12 >> 1) + (uVar12 >> 2);
        uVar20 = VectorShiftRight(CONCAT44(iVar9,iVar9),0x20);
        uVar12 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar19 = (uint)uVar20;
        iVar9 = FUN_00017608(iVar8,iVar13,uVar19,uVar12);
        iVar8 = FUN_00017608(iVar8,iVar13,3,0);
        uVar11 = 0;
        byte_array_grow(*param_2,(uVar10 + 1) * iVar9 + uVar10 + 1 + (iVar8 + 1) * 4);
        while( true ) {
          uVar20 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
          bVar17 = *(int *)((int)pdVar3 + 0xc) == 0;
          if (*(int *)((int)pdVar3 + 0xc) == 0) {
            bVar17 = *(uint *)(pdVar3 + 1) <= uVar11;
          }
          if (bVar17) break;
          for (uVar14 = 0; uVar14 != uVar10; uVar14 = uVar14 + 1) {
            byte_array_append(*param_2,&DAT_00017ab4,1);
          }
          local_a8 = (uint)uVar20;
          iStack_a4 = (int)((ulonglong)uVar20 >> 0x20);
          uVar14 = *(uint *)(pdVar3 + 1) - local_a8;
          uVar16 = (*(int *)((int)pdVar3 + 0xc) - iStack_a4) -
                   (uint)(*(uint *)(pdVar3 + 1) < local_a8);
          bVar17 = uVar16 <= uVar12;
          if (uVar12 == uVar16) {
            bVar17 = uVar14 <= uVar19;
          }
          if (!bVar17) {
            uVar14 = uVar19;
          }
          uVar4 = base64encode(__ptr,*(int *)pdVar3 + uVar11,uVar14);
          byte_array_append(*param_2,__ptr,uVar4);
          byte_array_append(*param_2,&DAT_00017b0d,1);
          uVar11 = uVar11 + uVar14;
        }
        free(__ptr);
      }
      for (uVar10 = 0; uVar10 != param_3; uVar10 = uVar10 + 1) {
        byte_array_append(*param_2,&DAT_00017ab4,1);
      }
      goto LAB_00015d46;
    }
    if (iVar8 == 9) {
      byte_array_append(uVar4,&DAT_00017b08,1);
      byte_array_append(*param_2,&DAT_00017b0d,1);
      for (uVar12 = 0; uVar12 < param_3 + 1; uVar12 = uVar12 + 1) {
        byte_array_append(*param_2,&DAT_00017ab4,1);
      }
      byte_array_append(*param_2,"<key>CF$UID</key>",0x11);
      byte_array_append(*param_2,&DAT_00017b0d,1);
      for (uVar12 = 0; uVar12 < param_3 + 1; uVar12 = uVar12 + 1) {
        byte_array_append(*param_2,&DAT_00017ab4,1);
      }
      byte_array_append(*param_2,"<integer>",9);
      byte_array_append(*param_2,__s,uVar10);
      byte_array_append(*param_2,"</integer>",10);
      byte_array_append(*param_2,&DAT_00017b0d,1);
      for (uVar10 = 0; uVar10 != param_3; uVar10 = uVar10 + 1) {
        byte_array_append(*param_2,&DAT_00017ab4,1);
      }
      goto LAB_00015d46;
    }
    if (__s != (char *)0x0) {
      byte_array_append(uVar4,&DAT_00017b08,1);
      uVar4 = *param_2;
      pcVar5 = __s;
      goto LAB_000159ea;
    }
    if (bVar2) {
      uVar7 = 1;
      puVar6 = &DAT_00017b08;
    }
    else {
      uVar7 = 2;
      puVar6 = &DAT_00017aef;
    }
    byte_array_append(uVar4,puVar6,uVar7);
    bVar17 = bVar2;
  }
  free(__s);
  if (*(int *)(pdVar3 + 2) - 4U < 2) {
    byte_array_append(*param_2,&DAT_00017b0d,1);
    if (bVar2) goto LAB_00015d68;
  }
  else {
    if (!bVar2) goto LAB_00015d92;
LAB_00015d68:
    uVar4 = node_iterator_create(*(undefined4 *)(param_1 + 0x20));
    while( true ) {
      iVar8 = node_iterator_next(uVar4);
      if (iVar8 == 0) break;
      FUN_00015918(iVar8,param_2,param_3 + 1);
    }
    node_iterator_destroy(uVar4);
  }
  if (*(int *)(pdVar3 + 2) - 4U < 2) {
    for (uVar10 = 0; uVar10 != param_3; uVar10 = uVar10 + 1) {
      byte_array_append(*param_2,&DAT_00017ab4,1);
    }
  }
LAB_00015d92:
  if (bVar17) {
    byte_array_append(*param_2,&DAT_00017af2,2);
    byte_array_append(*param_2,local_c0,uVar15);
    byte_array_append(*param_2,&DAT_00017b08,1);
  }
  byte_array_append(*param_2,&DAT_00017b0d,1);
  return;
}
