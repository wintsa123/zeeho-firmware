// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005ae40、xmlNextChar、xmlParserInputGrow、FUN_0005aecc、FUN_0005d540，使用字符串 "htmlParseStartTag: context error "，并访问全局量 DAT_000c961c，根据条件分支处理。
// 名称：FUN_0005e448
// 地址：0x5e448
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0005e448(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int local_44;
  uint local_40;

  if ((param_1 == (int *)0x0) || (param_1[9] == 0)) {
    FUN_0005ae40(param_1,1,"htmlParseStartTag: context error\n",0,0);
    return 0xffffffff;
  }
  if ((param_1[0x2b] == -1) || (**(char **)(param_1[9] + 0x10) != '<')) {
    return 0xffffffff;
  }
  xmlNextChar();
  piVar12 = (int *)param_1[0x4b];
  local_44 = param_1[0x4c];
  if ((param_1[0x49] == 0) &&
     (iVar1 = param_1[9], *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
    xmlParserInputGrow(iVar1,0xfa);
    iVar1 = FUN_0005aecc(param_1);
  }
  else {
    iVar1 = FUN_0005aecc(param_1);
  }
  if (iVar1 == 0) {
    FUN_0005ae40(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
    if (param_1[0x48] == 0) {
      uVar10 = (uint)**(byte **)(param_1[9] + 0x10);
      uVar9 = uVar10 - 9 & 0xff;
    }
    else {
      uVar10 = (uint)**(byte **)(param_1[9] + 0x10);
      uVar9 = uVar10 - 9 & 0xff;
      if (uVar9 < 0x18) {
        uVar16 = 0x800013U >> uVar9 & 1;
      }
      else {
        uVar16 = 0;
      }
      if (uVar10 - 0x3c < 3) {
        uVar16 = 1;
      }
      if ((uVar16 != 0) || (uVar10 - 0x30 < 10)) {
        FUN_0005d540(param_1,0x3c);
        return 0xffffffff;
      }
    }
    bVar20 = 0xc < uVar10;
    bVar18 = uVar10 == 0xd;
    if (!bVar18) {
      bVar20 = uVar9 != 0;
    }
    bVar19 = uVar9 == 1;
    if (!bVar20 || (bVar18 || bVar19)) {
      uVar9 = 1;
    }
    if (bVar20 && (!bVar18 && !bVar19)) {
      uVar9 = 0;
    }
    if (0x1f < uVar10) {
      uVar9 = uVar9 | 1;
    }
    if (uVar9 == 0) {
      return 0xffffffff;
    }
    while( true ) {
      if (uVar10 == 0x3e) {
        return 0xffffffff;
      }
      if (param_1[0x2b] == -1) break;
      xmlNextChar(param_1);
      uVar10 = (uint)**(byte **)(param_1[9] + 0x10);
      if (1 < uVar10 - 9 && (uVar10 != 0xd && uVar10 < 0x20)) {
        return 0xffffffff;
      }
    }
    return 0xffffffff;
  }
  iVar2 = xmlStrEqual(iVar1,&DAT_000c961c);
  FUN_0005bec4(param_1,iVar1);
  FUN_0005b660(param_1,iVar1);
  if (param_1[0x2f] < 1) {
    local_40 = 0;
LAB_0005e4d2:
    iVar3 = xmlStrEqual(iVar1,&DAT_000c724c);
    if (iVar3 != 0) {
      FUN_0005ae40(param_1,800,"htmlParseStartTag: misplaced <head> tag\n",iVar1,0);
      local_40 = 1;
      param_1[0x3e] = param_1[0x3e] + 1;
    }
  }
  else {
    iVar3 = xmlStrEqual(iVar1,"html");
    if (iVar3 != 0) {
      FUN_0005ae40(param_1,800,"htmlParseStartTag: misplaced <html> tag\n",iVar1,0);
      iVar4 = param_1[0x2f];
      param_1[0x3e] = param_1[0x3e] + 1;
    }
    else {
      iVar4 = param_1[0x2f];
    }
    local_40 = (uint)(iVar3 != 0);
    if (iVar4 != 1) goto LAB_0005e4d2;
  }
  iVar3 = xmlStrEqual(iVar1,&DAT_000c95c4);
  if ((iVar3 != 0) && (0 < param_1[0x2f])) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        iVar4 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar4),&DAT_000c95c4);
        if (iVar4 == 0) break;
        local_40 = 1;
        FUN_0005ae40(param_1,800,"htmlParseStartTag: misplaced <body> tag\n",iVar1,0);
        param_1[0x3e] = param_1[0x3e] + 1;
        if (param_1[0x2f] <= iVar3) goto LAB_0005e554;
      }
    } while (iVar3 < param_1[0x2f]);
  }
LAB_0005e554:
  iVar3 = 0;
  FUN_0005b130(param_1);
  do {
    iVar4 = param_1[9];
    pbVar8 = *(byte **)(iVar4 + 0x10);
    uVar9 = (uint)*pbVar8;
    if (((1 < uVar9 - 9 && (uVar9 != 0xd && uVar9 < 0x20)) || (uVar9 == 0x3e)) ||
       ((uVar9 == 0x2f && (pbVar8[1] == 0x3e)))) goto LAB_0005e642;
    iVar14 = param_1[0x32];
    if ((param_1[0x49] == 0) && (*(int *)(iVar4 + 0x14) - (int)pbVar8 < 0xfa)) {
      xmlParserInputGrow(iVar4,0xfa);
    }
    iVar4 = FUN_0005aecc(param_1);
    if (iVar4 == 0) {
      FUN_0005ae40(param_1,0x44,"error parsing attribute name\n",0,0);
      pbVar8 = *(byte **)(param_1[9] + 0x10);
      bVar7 = *pbVar8;
      bVar17 = bVar7 - 9;
      if (bVar17 < 2 || (0x1f < bVar7 || bVar7 == 0xd)) {
        do {
          if ((bVar7 == 0x3e || (bVar17 < 2 || (bVar7 == 0x20 || bVar7 == 0xd))) ||
             ((bVar7 == 0x2f && (pbVar8[1] == 0x3e)))) break;
          xmlNextChar(param_1);
          pbVar8 = *(byte **)(param_1[9] + 0x10);
          bVar7 = *pbVar8;
          bVar17 = bVar7 - 9;
        } while (bVar17 < 2 || (bVar7 == 0xd || 0x1f < bVar7));
      }
    }
    else {
      FUN_0005b130(param_1);
      if (**(char **)(param_1[9] + 0x10) == '=') {
        xmlNextChar(param_1);
        FUN_0005b130(param_1);
        if (**(char **)(param_1[9] + 0x10) == '\"') {
          xmlNextChar(param_1);
          iVar13 = FUN_0005e074(param_1,0x22);
          if (**(char **)(param_1[9] + 0x10) == '\"') {
LAB_0005e95e:
            xmlNextChar(param_1);
          }
          else {
            FUN_0005ae40(param_1,0x28,"AttValue: \" expected\n",0,0);
          }
        }
        else if (**(char **)(param_1[9] + 0x10) == '\'') {
          xmlNextChar(param_1);
          iVar13 = FUN_0005e074(param_1,0x27);
          if (**(char **)(param_1[9] + 0x10) == '\'') goto LAB_0005e95e;
          FUN_0005ae40(param_1,0x28,"AttValue: \' expected\n",0,0);
        }
        else {
          iVar13 = FUN_0005e074(param_1,0);
          if (iVar13 == 0) {
            FUN_0005ae40(param_1,0x29,"AttValue: no value found\n",0,0);
          }
        }
      }
      else {
        iVar13 = 0;
      }
      iVar15 = 0;
      if (iVar3 == 0) {
        if (piVar12 != (int *)0x0) goto LAB_0005e85e;
        piVar12 = (int *)(*xmlMalloc)(0x58);
        if (piVar12 == (int *)0x0) {
          FUN_0005b4b8(param_1,0);
          if (iVar13 == 0) {
            local_44 = 0x16;
          }
          else {
            local_44 = 0x16;
            (*xmlFree)(iVar13);
          }
          goto LAB_0005e622;
        }
        param_1[0x4b] = (int)piVar12;
        param_1[0x4c] = 0x16;
        local_44 = 0x16;
      }
      else {
        do {
          piVar6 = piVar12 + iVar15;
          iVar15 = iVar15 + 2;
          iVar5 = xmlStrEqual(*piVar6,iVar4);
          if (iVar5 != 0) {
            FUN_0005ae40(param_1,0x2a,"Attribute %s redefined\n",iVar4,0);
            goto joined_r0x0005e612;
          }
        } while (iVar15 < iVar3);
LAB_0005e85e:
        if (local_44 <= iVar3 + 3) {
          iVar15 = local_44 << 1;
          piVar6 = (int *)(*xmlRealloc)(piVar12,local_44 << 3);
          local_44 = iVar15;
          if (piVar6 == (int *)0x0) {
            FUN_0005b4b8(param_1,0);
joined_r0x0005e612:
            if (iVar13 != 0) {
              (*xmlFree)(iVar13);
            }
            goto LAB_0005e622;
          }
          param_1[0x4b] = (int)piVar6;
          param_1[0x4c] = iVar15;
          piVar12 = piVar6;
        }
      }
      piVar12[iVar3] = iVar4;
      piVar12[iVar3 + 1] = iVar13;
      piVar12[iVar3 + 2] = 0;
      piVar12[iVar3 + 3] = 0;
      iVar3 = iVar3 + 2;
    }
LAB_0005e622:
    FUN_0005b130(param_1);
  } while (param_1[0x32] != iVar14);
  FUN_0005ae40(param_1,1,"htmlParseStartTag: problem parsing attributes\n",0,0);
LAB_0005e642:
  if (iVar3 == 0 || iVar2 == 0) {
    if (local_40 == 0) goto LAB_0005e786;
  }
  else {
    if (piVar12 == (int *)0x0) {
      if (local_40 != 0) {
        return local_40;
      }
    }
    else {
      iVar2 = *piVar12;
      if (iVar2 != 0) {
        iVar4 = 0;
        bVar20 = false;
        piVar6 = piVar12;
LAB_0005e9b6:
        do {
          iVar14 = piVar6[1];
          if (iVar14 != 0) {
            iVar13 = xmlStrcasecmp(iVar2,"http-equiv");
            if ((iVar13 == 0) && (iVar13 = xmlStrcasecmp(iVar14,"Content-Type"), iVar13 == 0)) {
              piVar6 = piVar6 + 2;
              iVar2 = *piVar6;
              bVar20 = true;
              if (iVar2 == 0) break;
              goto LAB_0005e9b6;
            }
            iVar13 = xmlStrcasecmp(iVar2,"charset");
            if (iVar13 == 0) {
              FUN_0005b9dc(param_1,iVar14);
            }
            else {
              iVar2 = xmlStrcasecmp(iVar2,"content");
              if (iVar2 == 0) {
                iVar4 = iVar14;
              }
            }
          }
          piVar6 = piVar6 + 2;
          iVar2 = *piVar6;
        } while (iVar2 != 0);
        if (iVar4 == 0) {
          bVar20 = false;
        }
        if (bVar20) {
          FUN_0005bae0(param_1);
        }
      }
      if (local_40 != 0) goto LAB_0005e65a;
    }
LAB_0005e786:
    FUN_0005b54c(param_1,iVar1);
    if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x38), pcVar11 != (code *)0x0)) {
      if (iVar3 == 0) {
        (*pcVar11)(param_1[1],iVar1,0);
        return 0;
      }
      (*pcVar11)(param_1[1],iVar1,piVar12);
    }
  }
  if (piVar12 == (int *)0x0) {
    return local_40;
  }
LAB_0005e65a:
  if (1 < iVar3) {
    iVar1 = 1;
    do {
      piVar6 = piVar12 + iVar1;
      iVar1 = iVar1 + 2;
      if (*piVar6 != 0) {
        (*xmlFree)();
      }
    } while (iVar1 < iVar3);
  }
  return local_40;
}
