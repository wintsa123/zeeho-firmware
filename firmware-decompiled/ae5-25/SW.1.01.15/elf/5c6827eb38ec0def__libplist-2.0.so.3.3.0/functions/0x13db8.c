// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00016e4c、malloc、snprintf、NAN、builtin_strncpy，使用字符串 "false"，并访问全局量 LAB_00013e4a，按多分支选择处理路径。
// 名称：FUN_00013db8
// 地址：0x13db8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00013db8(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  double *pdVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uchar param3;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  size_t sVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  uint uVar18;
  double dVar19;
  undefined8 uVar20;
  char *local_b4;
  undefined4 local_b0;
  char *local_ac;
  uint local_90;
  int iStack_8c;
  undefined8 local_88;
  undefined1 auStack_80 [44];
  tm tStack_54;

  if (param_1 == 0) {
    return;
  }
  pdVar2 = (double *)FUN_00016e4c();
  sVar13 = *(size_t *)(pdVar2 + 2);
  switch(sVar13) {
  case 0:
    if (*(char *)pdVar2 == '\0') {
      local_b0 = 5;
      local_b4 = "false";
      local_ac = (char *)0x0;
      bVar16 = false;
    }
    else {
      bVar16 = false;
      local_b0 = 4;
      local_ac = (char *)0x0;
      local_b4 = "true";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    break;
  case 1:
    local_ac = malloc(0x40);
    if (*(int *)((int)pdVar2 + 0xc) == 0 && *(int *)(pdVar2 + 1) == 0x10) {
      local_b0 = 7;
      bVar16 = false;
      sVar13 = snprintf(local_ac,0x40,"%llu",0,*(int *)pdVar2,*(int *)((int)pdVar2 + 4));
      local_b4 = "integer";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    else {
      local_b0 = 7;
      bVar16 = false;
      sVar13 = snprintf(local_ac,0x40,"%lli",0,*(int *)pdVar2,*(int *)((int)pdVar2 + 4));
      local_b4 = "integer";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    break;
  case 2:
    local_ac = malloc(0x40);
    dVar19 = *pdVar2;
    if (NAN(dVar19)) {
      builtin_strncpy(local_ac,"nan",4);
      bVar16 = false;
      sVar13 = 3;
      local_b0 = 4;
      local_b4 = "real";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    else if (1.79769313486232e+308 < ABS(dVar19)) {
      local_b0 = 4;
      sVar13 = 9;
      if (0.0 < dVar19) {
        param3 = '+';
      }
      else {
        param3 = '-';
      }
      snprintf(local_ac,0x40,"%cinfinity",param3);
      local_b4 = "real";
      bVar16 = false;
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    else if (dVar19 == 0.0) {
      local_b0 = 4;
      sVar13 = 3;
      builtin_strncpy(local_ac,"0.0",4);
      bVar16 = false;
      local_b4 = "real";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    else {
      sVar13 = snprintf(local_ac,0x40,"%.*g",0x11,dVar19);
      pcVar5 = local_ac;
      do {
        pcVar9 = pcVar5 + 1;
        if (*pcVar5 == ',') {
          *pcVar5 = '.';
          bVar16 = false;
          local_b0 = 4;
          local_b4 = "real";
          local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
          goto LAB_00013e4a;
        }
        if (*pcVar5 == '.') {
          local_b4 = "real";
          local_b0 = 4;
          bVar16 = false;
          local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
          goto LAB_00013e4a;
        }
        pcVar5 = pcVar9;
      } while (local_ac + sVar13 != pcVar9);
      local_b0 = 4;
      local_b4 = "real";
      bVar16 = false;
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    break;
  case 3:
    sVar13 = 0;
    local_b0 = 6;
    local_ac = (char *)0x0;
    bVar16 = false;
    local_b4 = "string";
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    break;
  case 4:
    sVar13 = 0;
    local_b0 = 5;
    local_ac = (char *)0x0;
    bVar16 = *(int *)(param_1 + 0x14) != 0;
    local_b4 = "array";
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    break;
  case 5:
    sVar13 = 0;
    local_b0 = 4;
    local_ac = (char *)0x0;
    bVar16 = *(int *)(param_1 + 0x14) != 0;
    local_b4 = "dict";
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    break;
  case 6:
    local_88 = FUN_00018910(*(int *)pdVar2,*(int *)((int)pdVar2 + 4));
    local_88 = local_88 + 0x3a4fc880;
    pcVar5 = (char *)FUN_00012c3c(&local_88,auStack_80);
    sVar13 = 0;
    local_ac = pcVar5;
    if (pcVar5 != (char *)0x0) {
      local_ac = calloc(0x18,1);
      FUN_00012958(pcVar5,&tStack_54);
      sVar13 = strftime(local_ac,0x18,"%Y-%m-%dT%H:%M:%SZ",&tStack_54);
      if (sVar13 == 0) {
        free(local_ac);
        local_ac = (char *)0x0;
      }
    }
    local_b0 = 4;
    local_b4 = "date";
    bVar16 = false;
    break;
  case 7:
    sVar13 = 0;
    local_b0 = 4;
    local_ac = (char *)0x0;
    bVar16 = false;
    local_b4 = "data";
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    break;
  case 8:
    sVar13 = 0;
    local_b0 = 3;
    local_ac = (char *)0x0;
    bVar16 = false;
    local_b4 = "key";
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    break;
  case 9:
    local_ac = malloc(0x40);
    if (*(int *)((int)pdVar2 + 0xc) == 0 && *(int *)(pdVar2 + 1) == 0x10) {
      local_b0 = 4;
      bVar16 = false;
      sVar13 = snprintf(local_ac,0x40,"%llu",0,*(int *)pdVar2,*(int *)((int)pdVar2 + 4));
      local_b4 = "dict";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    else {
      local_b0 = 4;
      bVar16 = false;
      sVar13 = snprintf(local_ac,0x40,"%lli",0,*(int *)pdVar2,*(int *)((int)pdVar2 + 4));
      local_b4 = "dict";
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
    }
    break;
  default:
    sVar13 = 0;
    local_b0 = 0;
    local_ac = (char *)0x0;
    local_b4 = (char *)0x0;
    bVar16 = false;
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88);
  }
LAB_00013e4a:
  if (param_3 != 0) {
    uVar10 = 0;
    do {
      uVar10 = uVar10 + 1;
      FUN_00011eb0(*param_2,&DAT_00019020,1);
    } while (param_3 != uVar10);
  }
  FUN_00011eb0(*param_2,&DAT_0001901c,1);
  FUN_00011eb0(*param_2,local_b4,local_b0);
  iVar11 = *(int *)(pdVar2 + 2);
  if (iVar11 == 8 || iVar11 == 3) {
    FUN_00011eb0(*param_2,&DAT_00018f94,1);
    iVar3 = *(int *)(pdVar2 + 1);
    iVar11 = *(int *)pdVar2;
    if (iVar3 != 0) {
      iVar6 = 0;
      iVar12 = 0;
LAB_00014198:
      do {
        cVar1 = *(char *)(iVar11 + iVar12);
        if (cVar1 == '<') {
          FUN_00011eb0(*param_2,iVar11 + iVar6,iVar12 - iVar6);
          uVar7 = 4;
          pcVar5 = "&lt;";
        }
        else if (cVar1 == '>') {
          FUN_00011eb0(*param_2,iVar11 + iVar6,iVar12 - iVar6);
          uVar7 = 4;
          pcVar5 = "&gt;";
        }
        else {
          if (cVar1 != '&') {
            iVar12 = iVar12 + 1;
            if (iVar3 == iVar12) break;
            goto LAB_00014198;
          }
          FUN_00011eb0(*param_2,iVar11 + iVar6,iVar12 - iVar6);
          uVar7 = 5;
          pcVar5 = "&amp;";
        }
        FUN_00011eb0(*param_2,pcVar5,uVar7);
        iVar6 = iVar12 + 1;
        iVar11 = *(int *)pdVar2;
        iVar12 = iVar6;
      } while (iVar3 != iVar6);
      iVar11 = iVar11 + iVar6;
      iVar3 = iVar3 - iVar6;
    }
    FUN_00011eb0(*param_2,iVar11,iVar3);
LAB_000141ce:
    free(local_ac);
joined_r0x000141d8:
    if (bVar16) goto LAB_00014090;
  }
  else {
    uVar10 = 0;
    if (iVar11 == 7) {
      FUN_00011eb0(*param_2,&DAT_00018f94,1);
      FUN_00011eb0(*param_2,&DAT_00019040,1);
      local_90 = *(uint *)(pdVar2 + 1);
      iStack_8c = *(int *)((int)pdVar2 + 0xc);
      if (local_90 != 0 || iStack_8c != 0) {
        uVar10 = param_3;
        if (7 < param_3) {
          uVar10 = 8;
        }
        uVar8 = uVar10 * -8 + 0x4c;
        iVar11 = (uVar8 >> 1) + (uVar8 >> 2);
        uVar20 = VectorShiftRight(CONCAT44(iVar11,iVar11),0x20);
        uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar18 = (uint)uVar20;
        iVar11 = FUN_000188d4(local_90,iStack_8c,uVar18,uVar8);
        iVar3 = FUN_000188d4(local_90,iStack_8c,3,0);
        piVar4 = (int *)*param_2;
        if ((uint)piVar4[2] < piVar4[1] + (uVar10 + 1) * iVar11 + uVar10 + 1 + (iVar3 + 1) * 4) {
          FUN_00011e7c();
          local_90 = *(uint *)(pdVar2 + 1);
          iStack_8c = *(int *)((int)pdVar2 + 0xc);
          if (iStack_8c == 0 && local_90 == 0) goto LAB_0001431c;
          piVar4 = (int *)*param_2;
        }
        uVar14 = 0;
        while( true ) {
          uVar15 = 0;
          if (param_3 != 0) {
            do {
              uVar15 = uVar15 + 1;
              FUN_00011eb0(piVar4,&DAT_00019020,1);
              piVar4 = (int *)*param_2;
            } while (uVar15 < uVar10);
            local_90 = *(uint *)(pdVar2 + 1);
            iStack_8c = *(int *)((int)pdVar2 + 0xc);
          }
          uVar15 = iStack_8c - (uint)(local_90 < uVar14);
          bVar17 = uVar15 <= uVar8;
          if (uVar8 == uVar15) {
            bVar17 = local_90 - uVar14 <= uVar18;
          }
          uVar15 = local_90 - uVar14;
          if (!bVar17) {
            uVar15 = uVar18;
          }
          if ((uint)piVar4[2] <= piVar4[1] + uVar15) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(*outbuf)->len + count < (*outbuf)->capacity","xplist.c",300,
                          "node_to_xml");
          }
          iVar11 = *(int *)pdVar2 + uVar14;
          uVar14 = uVar14 + uVar15;
          iVar11 = FUN_00011c5c(*piVar4 + piVar4[1],iVar11,uVar15);
          iVar3 = *param_2;
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar11;
          FUN_00011eb0(iVar3,&DAT_00019040,1);
          local_90 = *(uint *)(pdVar2 + 1);
          iStack_8c = *(int *)((int)pdVar2 + 0xc);
          bVar17 = iStack_8c == 0;
          if (iStack_8c == 0) {
            bVar17 = local_90 <= uVar14;
          }
          if (bVar17) break;
          piVar4 = (int *)*param_2;
        }
      }
LAB_0001431c:
      if (param_3 != 0) {
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          FUN_00011eb0(*param_2,&DAT_00019020,1);
        } while (param_3 != uVar10);
      }
      goto LAB_000141ce;
    }
    if (iVar11 == 9) {
      FUN_00011eb0(*param_2,&DAT_00018f94,1);
      FUN_00011eb0(*param_2,&DAT_00019040,1);
      if (param_3 == 0xffffffff) {
        FUN_00011eb0(*param_2,"<key>CF$UID</key>",0x11);
        FUN_00011eb0(*param_2,&DAT_00019040,1);
        FUN_00011eb0(*param_2,"<integer>",9);
        FUN_00011eb0(*param_2,local_ac,sVar13);
        FUN_00011eb0(*param_2,"</integer>",10);
        FUN_00011eb0(*param_2,&DAT_00019040,1);
      }
      else {
        do {
          FUN_00011eb0(*param_2,&DAT_00019020,1);
          bVar17 = param_3 != uVar10;
          uVar10 = uVar10 + 1;
        } while (bVar17);
        uVar10 = 0;
        FUN_00011eb0(*param_2,"<key>CF$UID</key>",0x11);
        FUN_00011eb0(*param_2,&DAT_00019040,1);
        do {
          FUN_00011eb0(*param_2,&DAT_00019020,1);
          bVar17 = param_3 != uVar10;
          uVar10 = uVar10 + 1;
        } while (bVar17);
        FUN_00011eb0(*param_2,"<integer>",9);
        FUN_00011eb0(*param_2,local_ac,sVar13);
        FUN_00011eb0(*param_2,"</integer>",10);
        FUN_00011eb0(*param_2,&DAT_00019040,1);
        if (param_3 == 0) goto LAB_000141ce;
      }
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        FUN_00011eb0(*param_2,&DAT_00019020,1);
      } while (param_3 != uVar10);
      goto LAB_000141ce;
    }
    if (local_ac != (char *)0x0) {
      FUN_00011eb0(*param_2,&DAT_00018f94,1);
      FUN_00011eb0(*param_2,local_ac,sVar13);
      free(local_ac);
      goto joined_r0x000141d8;
    }
    if (!bVar16) {
      FUN_00011eb0(*param_2,&DAT_0001908c,2);
      goto LAB_00013eea;
    }
    FUN_00011eb0(*param_2,&DAT_00018f94,1);
LAB_00014090:
    FUN_00011eb0(*param_2,&DAT_00019040,1);
    if (((*(int *)(pdVar2 + 2) == 5) && (*(int *)(param_1 + 0x14) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(node->children->count % 2) == 0","xplist.c",0x161,"node_to_xml");
    }
    iVar11 = FUN_0001832c(param_1);
    while (iVar11 != 0) {
      FUN_00013db8(iVar11,param_2,param_3 + 1);
      iVar11 = FUN_00018340(iVar11);
    }
    if (param_3 != 0) {
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        FUN_00011eb0(*param_2,&DAT_00019020,1);
      } while (param_3 != uVar10);
    }
  }
  FUN_00011eb0(*param_2,&DAT_0001903c,2);
  FUN_00011eb0(*param_2,local_b4,local_b0);
  FUN_00011eb0(*param_2,&DAT_00018f94,1);
LAB_00013eea:
  FUN_00011eb0(*param_2,&DAT_00019040,1);
  return;
}
