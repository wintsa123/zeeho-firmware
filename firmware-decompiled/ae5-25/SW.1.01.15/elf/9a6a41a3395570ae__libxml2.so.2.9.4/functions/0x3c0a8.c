// 功能：实现 xmlParseStartTag：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputGrow、xmlParseName、FUN_00036bac、xmlSkipBlankChars、FUN_00037af0，使用字符串 "xmlParseStartTag: invalid element name "，并访问全局量 LAB_0003c1de，根据条件分支处理。
// 名称：xmlParseStartTag
// 地址：0x3c0a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseStartTag(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int local_3c;
  int local_2c [2];

  iVar2 = param_1[9];
  pcVar5 = *(char **)(iVar2 + 0x10);
  if (*pcVar5 != '<') {
    return 0;
  }
  iVar4 = param_1[0x32];
  iVar10 = param_1[0x4b];
  local_3c = param_1[0x4c];
  *(char **)(iVar2 + 0x10) = pcVar5 + 1;
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  param_1[0x32] = iVar4 + 1;
  if (pcVar5[1] == '\0') {
    xmlParserInputGrow(iVar2,0xfa);
  }
  iVar2 = xmlParseName(param_1);
  if (iVar2 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParseStartTag: invalid element name\n");
  }
  else {
    xmlSkipBlankChars();
    iVar4 = param_1[9];
    pbVar11 = *(byte **)(iVar4 + 0x10);
    if ((param_1[0x49] == 0) && (*(int *)(iVar4 + 0x14) - (int)pbVar11 < 0xfa)) {
      FUN_00037af0(param_1);
      iVar4 = param_1[9];
      pbVar11 = *(byte **)(iVar4 + 0x10);
    }
    uVar6 = (uint)*pbVar11;
    if (uVar6 == 0x3e) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      do {
        if (uVar6 == 0x2f) {
          if (pbVar11[1] == 0x3e) break;
        }
        else if (1 < uVar6 - 9 && (uVar6 != 0xd && uVar6 < 0x20)) break;
        if (param_1[0x2b] == -1) break;
        iVar13 = *(int *)(iVar4 + 0x24);
        iVar3 = xmlParseAttribute(param_1,local_2c);
        if (iVar3 == 0) {
          if (local_2c[0] == 0) goto LAB_0003c1de;
LAB_0003c242:
          (*xmlFree)();
        }
        else if (local_2c[0] != 0) {
          iVar4 = 0;
          if (iVar9 == 0) {
            if (iVar10 != 0) goto LAB_0003c2e8;
            iVar10 = (*xmlMalloc)(0x58);
            if (iVar10 == 0) {
              xmlErrMemory(param_1,0);
              if (local_2c[0] == 0) {
                local_3c = 0x16;
              }
              else {
                local_3c = 0x16;
                (*xmlFree)();
              }
              goto LAB_0003c1de;
            }
            param_1[0x4b] = iVar10;
            param_1[0x4c] = 0x16;
            local_3c = 0x16;
          }
          else {
            do {
              iVar7 = iVar4 * 4;
              iVar4 = iVar4 + 2;
              iVar7 = xmlStrEqual(*(undefined4 *)(iVar10 + iVar7),iVar3);
              if (iVar7 != 0) {
                FUN_000363a0(param_1,0,iVar3);
                (*xmlFree)(local_2c[0]);
                goto LAB_0003c1de;
              }
            } while (iVar4 < iVar9);
LAB_0003c2e8:
            if (local_3c <= iVar9 + 3) {
              iVar7 = local_3c << 1;
              iVar4 = (*xmlRealloc)(iVar10,local_3c << 3);
              local_3c = iVar7;
              if (iVar4 == 0) {
                xmlErrMemory(param_1,0);
                if (local_2c[0] != 0) goto LAB_0003c242;
                goto LAB_0003c1de;
              }
              param_1[0x4b] = iVar4;
              param_1[0x4c] = iVar7;
              iVar10 = iVar4;
            }
          }
          *(int *)(iVar10 + iVar9 * 4) = iVar3;
          iVar4 = iVar9 * 4 + iVar10;
          iVar9 = iVar9 + 2;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          *(int *)(iVar4 + 4) = local_2c[0];
          *(undefined4 *)(iVar4 + 8) = 0;
        }
LAB_0003c1de:
        if (param_1[0x49] == 0) {
          pcVar5 = *(char **)(param_1[9] + 0x10);
          if (*(int *)(param_1[9] + 0x14) - (int)pcVar5 < 0xfa) {
            FUN_00037af0(param_1);
            pcVar5 = *(char **)(param_1[9] + 0x10);
            goto LAB_0003c1ec;
          }
          cVar1 = *pcVar5;
        }
        else {
          pcVar5 = *(char **)(param_1[9] + 0x10);
LAB_0003c1ec:
          cVar1 = *pcVar5;
        }
        if (cVar1 == '>') break;
        if (cVar1 == '/') {
          if (pcVar5[1] == '>') break;
LAB_0003c156:
          FUN_00036bac(param_1,0x41,"attributes construct error\n");
        }
        else if ((0x17 < (byte)(cVar1 - 9)) ||
                (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f))) goto LAB_0003c156;
        xmlSkipBlankChars(param_1);
        iVar4 = param_1[9];
        if (*(int *)(iVar4 + 0x24) == iVar13) {
          pbVar12 = *(byte **)(iVar4 + 0x10);
          if ((pbVar12 == pbVar11 && iVar3 == 0) && (local_2c[0] == 0)) {
            FUN_00036bac(param_1,1,"xmlParseStartTag: problem parsing attributes\n");
            break;
          }
        }
        else {
          pbVar12 = *(byte **)(iVar4 + 0x10);
        }
        if (param_1[0x49] == 0) {
          iVar3 = *(int *)(iVar4 + 0x14) - (int)pbVar12;
          if ((int)pbVar12 - *(int *)(iVar4 + 0xc) < 0x1f5) {
LAB_0003c2c6:
            if (iVar3 < 0xfa) {
              FUN_00037af0(param_1);
LAB_0003c2d2:
              iVar4 = param_1[9];
              pbVar12 = *(byte **)(iVar4 + 0x10);
            }
          }
          else if (iVar3 < 500) {
            FUN_00037b98(param_1);
            if (param_1[0x49] == 0) {
              iVar4 = param_1[9];
              pbVar12 = *(byte **)(iVar4 + 0x10);
              iVar3 = *(int *)(iVar4 + 0x14) - (int)pbVar12;
              goto LAB_0003c2c6;
            }
            goto LAB_0003c2d2;
          }
        }
        uVar6 = (uint)*pbVar12;
        pbVar11 = pbVar12;
      } while (uVar6 != 0x3e);
    }
    if (((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x38), pcVar8 != (code *)0x0)) &&
       (param_1[0x35] == 0)) {
      if (iVar9 == 0) {
        (*pcVar8)(param_1[1],iVar2,0);
        return iVar2;
      }
      (*pcVar8)(param_1[1],iVar2,iVar10);
    }
    if ((iVar10 != 0) && (1 < iVar9)) {
      iVar4 = 1;
      do {
        iVar3 = iVar4 * 4;
        iVar4 = iVar4 + 2;
        if (*(int *)(iVar10 + iVar3) != 0) {
          (*xmlFree)();
        }
      } while (iVar4 < iVar9);
    }
  }
  return iVar2;
}
