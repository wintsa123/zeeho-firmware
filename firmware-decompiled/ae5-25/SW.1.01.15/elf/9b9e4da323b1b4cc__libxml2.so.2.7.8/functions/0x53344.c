// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050c10、xmlNextChar、xmlParserInputGrow、FUN_00050c60、xmlStrEqual，使用字符串 "htmlParseStartTag: context error "，并访问全局量 DAT_000ab580，根据条件分支处理。
// 名称：FUN_00053344
// 地址：0x53344
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00053344(int *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  int iVar18;
  int local_44;
  char *local_34;
  char *local_30;

  if (param_1[0x2b] == -1) {
    return -1;
  }
  if (param_1[9] == 0) {
    FUN_00050c10(param_1,1,"htmlParseStartTag: context error\n",0,0);
    return -1;
  }
  if (**(char **)(param_1[9] + 0x10) != '<') {
    return -1;
  }
  xmlNextChar();
  piVar17 = (int *)param_1[0x4b];
  iVar18 = param_1[0x4c];
  if ((param_1[0x49] == 0) &&
     (iVar3 = param_1[9], *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 0xfa)) {
    xmlParserInputGrow(iVar3,0xfa);
  }
  iVar3 = FUN_00050c60(param_1);
  if (iVar3 == 0) {
    FUN_00050c10(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
    do {
      uVar13 = (uint)**(byte **)(param_1[9] + 0x10);
      if ((1 < uVar13 - 9) && (uVar13 != 0xd)) {
        if (uVar13 < 0x20) {
          return -1;
        }
        if (uVar13 == 0x3e) {
          return -1;
        }
      }
      if (param_1[0x2b] == -1) {
        return -1;
      }
      xmlNextChar(param_1);
    } while( true );
  }
  iVar4 = xmlStrEqual(iVar3,&DAT_000ab580);
  FUN_000524e0(param_1,iVar3);
  FUN_00051040(param_1,iVar3);
  if ((param_1[0x2f] < 1) || (iVar5 = xmlStrEqual(iVar3,"html"), iVar5 == 0)) {
    local_44 = 0;
  }
  else {
    FUN_00050c10(param_1,800,"htmlParseStartTag: misplaced <html> tag\n",iVar3,0);
    param_1[0x3e] = param_1[0x3e] + 1;
    local_44 = 1;
  }
  if ((param_1[0x2f] != 1) && (iVar5 = xmlStrEqual(iVar3,"head"), iVar5 != 0)) {
    FUN_00050c10(param_1,800,"htmlParseStartTag: misplaced <head> tag\n",iVar3,0);
    param_1[0x3e] = param_1[0x3e] + 1;
    local_44 = 1;
  }
  iVar5 = xmlStrEqual(iVar3,&DAT_000aede0);
  if (iVar5 != 0) {
    for (iVar5 = 0; iVar5 < param_1[0x2f]; iVar5 = iVar5 + 1) {
      iVar6 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar5 * 4),&DAT_000aede0);
      if (iVar6 != 0) {
        FUN_00050c10(param_1,800,"htmlParseStartTag: misplaced <body> tag\n",iVar3,0);
        param_1[0x3e] = param_1[0x3e] + 1;
        local_44 = 1;
      }
    }
  }
  iVar5 = 0;
  FUN_00050e52(param_1);
  local_34 = "AttValue: no value found\n";
  local_30 = "AttValue: \' expected\n";
  do {
    iVar6 = param_1[9];
    pbVar11 = *(byte **)(iVar6 + 0x10);
    uVar13 = (uint)*pbVar11;
    if (((1 < uVar13 - 9) && (uVar13 != 0xd)) &&
       (((uVar13 < 0x20 || (uVar13 == 0x3e)) || ((uVar13 == 0x2f && (pbVar11[1] == 0x3e))))))
    goto LAB_00053660;
    iVar14 = param_1[0x32];
    if ((param_1[0x49] == 0) && (*(int *)(iVar6 + 0x14) - (int)pbVar11 < 0xfa)) {
      xmlParserInputGrow(iVar6,0xfa);
    }
    iVar6 = FUN_00050c60(param_1);
    if (iVar6 == 0) {
      FUN_00050c10(param_1,0x44,"error parsing attribute name\n",0,0);
      while( true ) {
        bVar1 = **(byte **)(param_1[9] + 0x10);
        if (((bVar1 < 0x21) || (bVar1 == 0x3e)) ||
           ((bVar1 == 0x2f && ((*(byte **)(param_1[9] + 0x10))[1] == 0x3e)))) break;
        xmlNextChar(param_1);
      }
    }
    else {
      FUN_00050e52(param_1);
      if (**(char **)(param_1[9] + 0x10) == '=') {
        xmlNextChar(param_1);
        FUN_00050e52(param_1);
        if (**(char **)(param_1[9] + 0x10) == '\"') {
          xmlNextChar(param_1);
          iVar7 = FUN_0005305c(param_1,0x22);
          if (**(char **)(param_1[9] + 0x10) == '\"') {
LAB_000535ec:
            xmlNextChar(param_1);
            goto LAB_000535f2;
          }
          pcVar12 = "AttValue: \" expected\n";
LAB_000535bc:
          uVar10 = 0x28;
        }
        else {
          if (**(char **)(param_1[9] + 0x10) == '\'') {
            xmlNextChar(param_1);
            iVar7 = FUN_0005305c(param_1,0x27);
            if (**(char **)(param_1[9] + 0x10) == '\'') goto LAB_000535ec;
            pcVar12 = local_30;
            goto LAB_000535bc;
          }
          iVar7 = FUN_0005305c(param_1,0);
          if (iVar7 != 0) goto LAB_000535f2;
          uVar10 = 0x29;
          pcVar12 = local_34;
        }
        FUN_00050c10(param_1,uVar10,pcVar12,0,0);
      }
      else {
        iVar7 = 0;
      }
LAB_000535f2:
      for (iVar15 = 0; iVar15 < iVar5; iVar15 = iVar15 + 2) {
        iVar8 = xmlStrEqual(piVar17[iVar15],iVar6);
        if (iVar8 != 0) {
          FUN_00050c10(param_1,0x2a,"Attribute %s redefined\n",iVar6,0);
          goto LAB_00053630;
        }
      }
      if (piVar17 == (int *)0x0) {
        piVar17 = (int *)(*xmlMalloc)(0x58);
        if (piVar17 == (int *)0x0) {
          FUN_00050ea4(param_1,0);
          if (iVar7 != 0) {
            (*xmlFree)(iVar7);
          }
          iVar18 = 0x16;
          goto LAB_0005363e;
        }
        param_1[0x4b] = (int)piVar17;
        param_1[0x4c] = 0x16;
        piVar9 = piVar17;
        iVar18 = 0x16;
      }
      else {
        piVar9 = piVar17;
        if (iVar18 <= iVar5 + 3) {
          iVar15 = iVar18 << 1;
          piVar9 = (int *)(*xmlRealloc)(piVar17,iVar18 << 3);
          iVar18 = iVar15;
          if (piVar9 == (int *)0x0) {
            FUN_00050ea4(param_1,0);
LAB_00053630:
            if (iVar7 != 0) {
              (*xmlFree)(iVar7);
            }
            goto LAB_0005363e;
          }
          param_1[0x4b] = (int)piVar9;
          param_1[0x4c] = iVar15;
        }
      }
      piVar9[iVar5] = iVar6;
      piVar9[iVar5 + 1] = iVar7;
      piVar9[iVar5 + 2] = 0;
      piVar9[iVar5 + 3] = 0;
      iVar5 = iVar5 + 2;
      piVar17 = piVar9;
    }
LAB_0005363e:
    FUN_00050e52(param_1);
  } while (param_1[0x32] != iVar14);
  FUN_00050c10(param_1,1,"htmlParseStartTag: problem parsing attributes\n",0,0);
LAB_00053660:
  if ((iVar4 == 0) || (iVar5 == 0)) {
    if (local_44 == 0) goto LAB_0005376a;
  }
  else {
    if (piVar17 == (int *)0x0) {
      if (local_44 != 0) {
        return local_44;
      }
    }
    else {
      iVar18 = 0;
      bVar2 = false;
      iVar4 = *piVar17;
      piVar9 = piVar17;
      while (iVar4 != 0) {
        iVar6 = piVar9[1];
        if (iVar6 != 0) {
          iVar14 = xmlStrcasecmp(iVar4,"http-equiv");
          if ((iVar14 == 0) && (iVar14 = xmlStrcasecmp(iVar6,"Content-Type"), iVar14 == 0)) {
            bVar2 = true;
          }
          else {
            iVar4 = xmlStrcasecmp(iVar4,"content");
            if (iVar4 == 0) {
              iVar18 = iVar6;
            }
          }
        }
        piVar9 = piVar9 + 2;
        iVar4 = *piVar9;
      }
      if ((bVar2) && (iVar18 != 0)) {
        FUN_000511e0(param_1,iVar18);
      }
      if (local_44 != 0) goto LAB_00053790;
    }
LAB_0005376a:
    FUN_00050f38(param_1,iVar3);
    if ((*param_1 != 0) && (pcVar16 = *(code **)(*param_1 + 0x38), pcVar16 != (code *)0x0)) {
      if (iVar5 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = piVar17;
      }
      (*pcVar16)(param_1[1],iVar3,piVar9);
    }
  }
  if (piVar17 == (int *)0x0) {
    return local_44;
  }
LAB_00053790:
  for (iVar18 = 1; iVar18 < iVar5; iVar18 = iVar18 + 2) {
    if (piVar17[iVar18] != 0) {
      (*xmlFree)();
    }
  }
  return local_44;
}
