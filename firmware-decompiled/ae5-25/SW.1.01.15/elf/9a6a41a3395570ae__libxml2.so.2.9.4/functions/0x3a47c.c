// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSkipBlankChars、FUN_00037af0、xmlParseName、FUN_00035ac8、xmlNewDocElementContent，使用字符串 "xmlParseElementChildrenContentDecl : \'%c\' e…"，并访问全局量 LAB_0003a6fe，根据条件分支处理。
// 名称：FUN_0003a47c
// 地址：0x3a47c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_0003a47c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;

  xmlSkipBlankChars();
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar5 + 0x14) - (int)*(char **)(iVar5 + 0x10) < 0xfa) {
      FUN_00037af0(param_1);
      goto LAB_0003a6fe;
    }
    if (**(char **)(iVar5 + 0x10) == '(') goto LAB_0003a70a;
LAB_0003a4ac:
    iVar5 = xmlParseName(param_1);
    if (iVar5 == 0) {
      FUN_00035ac8(param_1,0x36,0);
      return (int *)0x0;
    }
    piVar2 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar5,2);
    if (piVar2 == (int *)0x0) {
      xmlErrMemory(param_1,0);
      return (int *)0x0;
    }
    if (*(int *)(param_1 + 0x124) == 0) {
      pcVar6 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar6 < 0xfa) {
        FUN_00037af0(param_1);
        goto LAB_0003a4d6;
      }
    }
    else {
LAB_0003a4d6:
      pcVar6 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    cVar1 = *pcVar6;
    if (cVar1 == '?') {
      piVar2[1] = 2;
      xmlNextChar(param_1);
    }
    else if (cVar1 == '*') {
      piVar2[1] = 3;
      xmlNextChar(param_1);
    }
    else if (cVar1 == '+') {
      piVar2[1] = 4;
      xmlNextChar(param_1);
    }
    else {
      piVar2[1] = 1;
    }
    if ((*(int *)(param_1 + 0x124) != 0) ||
       (0xf9 < *(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
       )) goto LAB_0003a508;
LAB_0003a744:
    FUN_00037af0(param_1);
    xmlSkipBlankChars(param_1);
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x124) == 0) goto LAB_0003a51a;
LAB_0003a75c:
    pbVar7 = *(byte **)(iVar5 + 0x10);
  }
  else {
LAB_0003a6fe:
    iVar5 = *(int *)(param_1 + 0x24);
    if (**(char **)(iVar5 + 0x10) != '(') goto LAB_0003a4ac;
LAB_0003a70a:
    uVar10 = *(undefined4 *)(iVar5 + 0x38);
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    piVar2 = (int *)FUN_0003a978(param_1,uVar10,param_3 + 1);
    xmlSkipBlankChars(param_1);
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) goto LAB_0003a744;
LAB_0003a508:
    xmlSkipBlankChars(param_1);
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x124) != 0) goto LAB_0003a75c;
LAB_0003a51a:
    pbVar7 = *(byte **)(iVar5 + 0x10);
    if ((500 < (int)pbVar7 - *(int *)(iVar5 + 0xc)) && (*(int *)(iVar5 + 0x14) - (int)pbVar7 < 500))
    {
      FUN_00037b98(param_1);
      iVar5 = *(int *)(param_1 + 0x24);
      goto LAB_0003a75c;
    }
  }
  if ((int *)(uint)*pbVar7 == (int *)0x29) {
    bVar14 = piVar2 != (int *)0x0;
    piVar3 = piVar2;
LAB_0003a658:
    iVar8 = *(int *)(param_1 + 0x68);
  }
  else {
    piVar9 = (int *)0x0;
    piVar11 = piVar9;
    piVar12 = piVar2;
    piVar13 = (int *)(uint)*pbVar7;
    do {
      piVar3 = piVar12;
      if (*(int *)(param_1 + 0xac) == -1) break;
      if (piVar13 != (int *)0x2c) {
        if (piVar13 == (int *)0x7c) {
          if (piVar11 != (int *)0x0 && piVar11 != (int *)0x7c) goto LAB_0003a77c;
          xmlNextChar(param_1);
          piVar3 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
          if (piVar3 != (int *)0x0) goto LAB_0003a58e;
          goto LAB_0003a784;
        }
        FUN_00035ac8(param_1,0x37,0);
        if (piVar9 != (int *)0x0 && piVar9 != piVar2) goto LAB_0003a8ec;
joined_r0x0003a78e:
        if (piVar2 == (int *)0x0) {
          return (int *)0x0;
        }
LAB_0003a790:
        xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar2);
        return (int *)0x0;
      }
      if (piVar11 != (int *)0x0 && piVar11 != (int *)0x2c) {
LAB_0003a77c:
        FUN_00036aa4(param_1,0x42,"xmlParseElementChildrenContentDecl : \'%c\' expected\n",piVar11);
LAB_0003a784:
        if (piVar9 != (int *)0x0 && piVar9 != piVar2) {
LAB_0003a8ec:
          xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar9);
        }
        goto joined_r0x0003a78e;
      }
      xmlNextChar(param_1);
      piVar3 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,3);
      if (piVar3 == (int *)0x0) {
        if (piVar9 != (int *)0x0 && piVar9 != piVar2) {
          xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar9);
        }
        goto LAB_0003a790;
      }
LAB_0003a58e:
      if (piVar9 == (int *)0x0) {
        piVar3[3] = (int)piVar2;
        if (piVar2 == (int *)0x0) {
          piVar2 = piVar3;
        }
        else {
          piVar2[5] = (int)piVar3;
          piVar2 = piVar3;
        }
      }
      else {
        piVar12[4] = (int)piVar3;
        piVar3[5] = (int)piVar12;
        piVar3[3] = (int)piVar9;
        piVar9[5] = (int)piVar3;
      }
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00037af0(param_1);
      }
      xmlSkipBlankChars(param_1);
      if (*(int *)(param_1 + 0x124) == 0) {
        iVar5 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar5 + 0x14) - (int)*(char **)(iVar5 + 0x10) < 0xfa) {
          FUN_00037af0(param_1);
          goto LAB_0003a7a8;
        }
        if (**(char **)(iVar5 + 0x10) != '(') goto LAB_0003a5de;
LAB_0003a7b4:
        uVar10 = *(undefined4 *)(iVar5 + 0x38);
        xmlNextChar(param_1);
        xmlSkipBlankChars(param_1);
        piVar9 = (int *)FUN_0003a978(param_1,uVar10,param_3 + 1);
        xmlSkipBlankChars(param_1);
        xmlSkipBlankChars(param_1);
        iVar8 = *(int *)(param_1 + 0x124);
        iVar5 = *(int *)(param_1 + 0x24);
      }
      else {
LAB_0003a7a8:
        iVar5 = *(int *)(param_1 + 0x24);
        if (**(char **)(iVar5 + 0x10) == '(') goto LAB_0003a7b4;
LAB_0003a5de:
        iVar5 = xmlParseName(param_1);
        if (iVar5 == 0) {
          FUN_00035ac8(param_1,0x36,0);
          goto joined_r0x0003a78e;
        }
        piVar9 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar5,2);
        if (piVar9 == (int *)0x0) goto joined_r0x0003a78e;
        cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
        if (cVar1 == '?') {
          piVar9[1] = 2;
          xmlNextChar(param_1);
        }
        else if (cVar1 == '*') {
          piVar9[1] = 3;
          xmlNextChar(param_1);
        }
        else if (cVar1 == '+') {
          piVar9[1] = 4;
          xmlNextChar(param_1);
        }
        else {
          piVar9[1] = 1;
        }
        xmlSkipBlankChars(param_1);
        iVar8 = *(int *)(param_1 + 0x124);
        iVar5 = *(int *)(param_1 + 0x24);
      }
      if (iVar8 == 0) {
        pbVar7 = *(byte **)(iVar5 + 0x10);
        if (*(int *)(iVar5 + 0x14) - (int)pbVar7 < 0xfa) {
          FUN_00037af0(param_1);
          iVar5 = *(int *)(param_1 + 0x24);
          pbVar7 = *(byte **)(iVar5 + 0x10);
        }
      }
      else {
        pbVar7 = *(byte **)(iVar5 + 0x10);
      }
      piVar11 = piVar13;
      piVar12 = piVar3;
      piVar13 = (int *)(uint)*pbVar7;
    } while ((int *)(uint)*pbVar7 != (int *)0x29);
    bVar14 = piVar3 != (int *)0x0;
    if (piVar9 == (int *)0x0 || !bVar14) goto LAB_0003a658;
    iVar8 = *(int *)(param_1 + 0x68);
    piVar3[4] = (int)piVar9;
    piVar9[5] = (int)piVar3;
    bVar14 = piVar9 != (int *)0x0 && bVar14;
  }
  if ((iVar8 != 0) && (*(int *)(iVar5 + 0x38) != param_2)) {
    FUN_00036234(param_1,0x5a,
                 "Element content declaration doesn\'t start and stop in the same entity\n",0,0);
  }
  xmlNextChar(param_1);
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar1 == '?') {
    if (piVar2 == (int *)0x0) goto LAB_0003a6ea;
    if (1 < piVar2[1] - 3U) {
      piVar2[1] = 2;
      goto LAB_0003a6ea;
    }
  }
  else {
    if (cVar1 == '*') {
      if (piVar2 != (int *)0x0) {
        piVar2[1] = 3;
        iVar5 = *piVar2;
        piVar9 = piVar2;
        while (iVar5 == 4) {
          iVar5 = piVar9[3];
          if ((iVar5 != 0) && (*(int *)(iVar5 + 4) - 2U < 2)) {
            *(undefined4 *)(iVar5 + 4) = 1;
          }
          piVar9 = (int *)piVar9[4];
          if (piVar9 == (int *)0x0) break;
          iVar5 = *piVar9;
          if (piVar9[1] - 2U < 2) {
            piVar9[1] = 1;
          }
        }
      }
      goto LAB_0003a6ea;
    }
    if (cVar1 != '+') {
      return piVar2;
    }
    if (piVar2 == (int *)0x0) goto LAB_0003a6ea;
    bVar4 = false;
    if (piVar2[1] - 2U < 2) {
      iVar5 = 3;
    }
    else {
      iVar5 = 4;
    }
    piVar2[1] = iVar5;
    if (!bVar14) goto LAB_0003a6ea;
    iVar5 = *piVar3;
    while (iVar5 == 4) {
      iVar5 = piVar3[3];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) - 2U < 2)) {
        *(undefined4 *)(iVar5 + 4) = 1;
        bVar4 = true;
      }
      piVar3 = (int *)piVar3[4];
      if (piVar3 == (int *)0x0) break;
      iVar5 = *piVar3;
      if (piVar3[1] - 2U < 2) {
        piVar3[1] = 1;
        bVar4 = true;
      }
    }
    if (!bVar4) goto LAB_0003a6ea;
  }
  piVar2[1] = 3;
LAB_0003a6ea:
  xmlNextChar(param_1);
  return piVar2;
}
