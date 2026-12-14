// 功能：实现 xmlParseCDSect：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlCurrentChar、xmlErrMemory，使用字符串 "CData section not finished %.50s "，并访问全局量 LAB_0003fd54，根据条件分支处理。
// 名称：xmlParseCDSect
// 地址：0x3fab4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseCDSect(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar1 = param_1[9];
  pcVar7 = *(char **)(iVar1 + 0x10);
  if (*pcVar7 != '<') {
    return;
  }
  if (pcVar7[1] != '!') {
    return;
  }
  if (pcVar7[2] != '[') {
    return;
  }
  if (pcVar7[3] != 'C') {
    return;
  }
  if (pcVar7[4] != 'D') {
    return;
  }
  if (pcVar7[5] != 'A') {
    return;
  }
  if (pcVar7[6] != 'T') {
    return;
  }
  if (pcVar7[7] != 'A') {
    return;
  }
  if (pcVar7[8] != '[') {
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x20);
  param_1[0x32] = param_1[0x32] + 9;
  *(char **)(iVar1 + 0x10) = pcVar7 + 9;
  *(int *)(iVar1 + 0x20) = iVar5 + 9;
  cVar6 = pcVar7[9];
  if (cVar6 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar1 = param_1[9];
    cVar6 = **(char **)(iVar1 + 0x10);
  }
  if ((cVar6 == '\0') && (iVar1 = xmlParserInputGrow(iVar1,0xfa), iVar1 < 1)) {
    xmlPopInput(param_1);
  }
  param_1[0x2b] = 8;
  iVar1 = xmlCurrentChar(param_1,&local_34);
  if (iVar1 < 0x100) {
    bVar13 = iVar1 < 0x20 && iVar1 != 0xd;
    if (iVar1 - 9U < 2) {
      bVar13 = false;
    }
  }
  else if ((iVar1 - 0x100U < 0xd700) || (iVar1 - 0xe000U < 0x1ffe)) {
    bVar13 = false;
  }
  else {
    bVar13 = 0xfffff < iVar1 - 0x10000U;
  }
  if (!bVar13) {
    iVar5 = param_1[9];
    pcVar7 = *(char **)(iVar5 + 0x10);
    if (*pcVar7 == '\n') {
      *(undefined4 *)(iVar5 + 0x20) = 1;
      *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
    }
    else {
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    }
    *(char **)(iVar5 + 0x10) = pcVar7 + local_34;
    if (pcVar7[local_34] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    iVar5 = xmlCurrentChar(param_1,&local_30);
    if (iVar5 < 0x100) {
      bVar13 = iVar5 < 0x20 && iVar5 != 0xd;
      if (iVar5 - 9U < 2) {
        bVar13 = false;
      }
    }
    else if ((iVar5 - 0x100U < 0xd700) || (iVar5 - 0xe000U < 0x1ffe)) {
      bVar13 = false;
    }
    else {
      bVar13 = 0xfffff < iVar5 - 0x10000U;
    }
    if (!bVar13) {
      iVar8 = param_1[9];
      pcVar7 = *(char **)(iVar8 + 0x10);
      if (*pcVar7 == '\n') {
        *(undefined4 *)(iVar8 + 0x20) = 1;
        *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
      }
      *(char **)(iVar8 + 0x10) = pcVar7 + local_30;
      if (pcVar7[local_30] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar8 = xmlCurrentChar(param_1,local_2c);
      iVar2 = (*xmlMallocAtomic)(100);
      if (iVar2 == 0) {
        xmlErrMemory(param_1,0);
        return;
      }
      iVar11 = 0;
      iVar10 = 0;
      iVar12 = 100;
      do {
        iVar9 = iVar8;
        iVar3 = iVar2;
        if (iVar9 < 0x100) {
          bVar13 = iVar9 - 9U < 2;
          bVar14 = bVar13 || (0x1f < iVar9 || iVar9 == 0xd);
          if (!bVar13 && (0x1f >= iVar9 && iVar9 != 0xd)) goto LAB_0003fd54;
          if (iVar9 == 0x3e && (iVar5 == 0x5d && iVar1 == 0x5d)) {
            *(undefined1 *)(iVar2 + iVar10) = 0;
            iVar1 = param_1[9];
            param_1[0x2b] = 7;
            pcVar7 = *(char **)(iVar1 + 0x10);
            if (*pcVar7 == '\n') {
              *(undefined4 *)(iVar1 + 0x20) = 1;
              *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
            }
            else {
              *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
            }
            *(char **)(iVar1 + 0x10) = pcVar7 + local_2c[0];
            if (pcVar7[local_2c[0]] == '%') {
              xmlParserHandlePEReference(param_1);
            }
            iVar1 = *param_1;
            if ((iVar1 != 0) && (param_1[0x35] == 0)) {
              if (*(code **)(iVar1 + 100) == (code *)0x0) {
                if (*(code **)(iVar1 + 0x44) != (code *)0x0) {
                  (**(code **)(iVar1 + 0x44))(param_1[1],iVar2,iVar10);
                }
              }
              else {
                (**(code **)(iVar1 + 100))(param_1[1],iVar2,iVar10);
              }
            }
LAB_0003fd6e:
            (*xmlFree)(iVar3);
            return;
          }
        }
        else {
          uVar4 = iVar9 - 0xe000;
          bVar14 = 0x1ffc < uVar4;
          bVar13 = uVar4 == 0x1ffd;
          if (0x1ffd < uVar4) {
            bVar14 = 0xd6fe < iVar9 - 0x100U;
            bVar13 = iVar9 - 0x100U == 0xd6ff;
          }
          if ((bVar14 && !bVar13) && (bVar14 = false, 0xfffff < iVar9 - 0x10000U)) {
LAB_0003fd54:
            *(bool *)(iVar2 + iVar10) = bVar14;
            param_1[0x2b] = 7;
            FUN_00036b28(param_1,0x3f,"CData section not finished\n%.50s\n",iVar2);
            goto LAB_0003fd6e;
          }
        }
        if (iVar12 <= iVar10 + 5) {
          if ((10000000 < iVar12) && ((param_1[0x5a] & 0x80000U) == 0)) {
            FUN_00036b28(param_1,0x3f,"CData section too big found");
            goto LAB_0003fd6e;
          }
          iVar12 = iVar12 << 1;
          iVar3 = (*xmlRealloc)(iVar2,iVar12);
          if (iVar3 == 0) {
            (*xmlFree)(iVar2);
            xmlErrMemory(param_1,0);
            return;
          }
        }
        if (local_34 == 1) {
          *(char *)(iVar3 + iVar10) = (char)iVar1;
          iVar10 = iVar10 + 1;
        }
        else {
          iVar1 = xmlCopyCharMultiByte(iVar3 + iVar10,iVar1);
          iVar10 = iVar10 + iVar1;
        }
        iVar11 = iVar11 + 1;
        local_34 = local_30;
        local_30 = local_2c[0];
        if (0x32 < iVar11) {
          if ((param_1[0x49] == 0) &&
             (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
            FUN_00037af0(param_1);
          }
          if (param_1[0x2b] == -1) goto LAB_0003fd6e;
          iVar11 = 0;
        }
        iVar1 = param_1[9];
        pcVar7 = *(char **)(iVar1 + 0x10);
        if (*pcVar7 == '\n') {
          *(undefined4 *)(iVar1 + 0x20) = 1;
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        }
        *(char **)(iVar1 + 0x10) = pcVar7 + local_2c[0];
        if (pcVar7[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar8 = xmlCurrentChar(param_1,local_2c);
        iVar1 = iVar5;
        iVar5 = iVar9;
        iVar2 = iVar3;
      } while( true );
    }
  }
  FUN_00035ac8(param_1,0x3f,0);
  param_1[0x2b] = 7;
  return;
}
