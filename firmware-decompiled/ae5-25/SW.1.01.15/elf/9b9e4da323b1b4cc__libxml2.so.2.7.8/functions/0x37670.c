// 功能：实现 xmlParseStartTag：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputGrow、xmlParseName、FUN_00033ec8、xmlSkipBlankChars、FUN_00034440，使用字符串 "xmlParseStartTag: invalid element name "，并访问全局量 LAB_00037822，根据条件分支处理。
// 名称：xmlParseStartTag
// 地址：0x37670
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseStartTag(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int local_2c [2];

  iVar1 = param_1[9];
  pcVar3 = *(char **)(iVar1 + 0x10);
  if (*pcVar3 == '<') {
    iVar7 = param_1[0x4b];
    iVar8 = param_1[0x4c];
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    *(char **)(iVar1 + 0x10) = pcVar3 + 1;
    param_1[0x32] = param_1[0x32] + 1;
    if (pcVar3[1] == '\0') {
      xmlParserInputGrow(iVar1,0xfa);
    }
    iVar1 = xmlParseName(param_1);
    if (iVar1 == 0) {
      FUN_00033ec8(param_1,0x44,"xmlParseStartTag: invalid element name\n");
    }
    else {
      xmlSkipBlankChars(param_1);
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      iVar11 = 0;
      while( true ) {
        pbVar12 = *(byte **)(param_1[9] + 0x10);
        uVar4 = (uint)*pbVar12;
        if (uVar4 == 0x3e) break;
        if (uVar4 == 0x2f) {
          if (pbVar12[1] == 0x3e) break;
        }
        else if (((1 < uVar4 - 9) && (uVar4 != 0xd)) && (uVar4 < 0x20)) break;
        iVar6 = *(int *)(param_1[9] + 0x24);
        iVar2 = xmlParseAttribute(param_1,local_2c);
        if (iVar2 == 0) {
LAB_00037822:
          if (local_2c[0] != 0) {
LAB_00037752:
            (*xmlFree)(local_2c[0]);
          }
        }
        else if (local_2c[0] != 0) {
          for (iVar5 = 0; iVar5 < iVar11; iVar5 = iVar5 + 2) {
            iVar10 = xmlStrEqual(*(undefined4 *)(iVar7 + iVar5 * 4),iVar2);
            if (iVar10 != 0) {
              FUN_000330a8(param_1,0,iVar2);
              goto LAB_00037752;
            }
          }
          if (iVar7 == 0) {
            iVar5 = (*xmlMalloc)(0x58);
            if (iVar5 == 0) {
              xmlErrMemory(param_1,0);
              iVar7 = 0;
              if (local_2c[0] != 0) {
                (*xmlFree)(local_2c[0]);
                iVar7 = iVar5;
              }
              iVar8 = 0x16;
              goto LAB_00037754;
            }
            param_1[0x4b] = iVar5;
            param_1[0x4c] = 0x16;
            iVar8 = 0x16;
          }
          else {
            iVar5 = iVar7;
            if (iVar8 <= iVar11 + 3) {
              iVar10 = iVar8 << 1;
              iVar5 = (*xmlRealloc)(iVar7,iVar8 << 3);
              iVar8 = iVar10;
              if (iVar5 == 0) {
                xmlErrMemory(param_1,0);
                goto LAB_00037822;
              }
              param_1[0x4b] = iVar5;
              param_1[0x4c] = iVar10;
            }
          }
          *(int *)(iVar5 + iVar11 * 4) = iVar2;
          iVar7 = iVar11 * 4 + iVar5;
          iVar11 = iVar11 + 2;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(undefined4 *)(iVar7 + 0xc) = 0;
          *(int *)(iVar7 + 4) = local_2c[0];
          iVar7 = iVar5;
        }
LAB_00037754:
        if ((param_1[0x49] == 0) &&
           (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
          FUN_00034440(param_1);
        }
        uVar4 = (uint)**(byte **)(param_1[9] + 0x10);
        if (uVar4 == 0x3e) break;
        if (uVar4 == 0x2f) {
          if ((*(byte **)(param_1[9] + 0x10))[1] == 0x3e) break;
LAB_00037846:
          FUN_00033ec8(param_1,0x41,"attributes construct error\n");
        }
        else if (((uVar4 != 0x20) && (1 < uVar4 - 9)) && (uVar4 != 0xd)) goto LAB_00037846;
        xmlSkipBlankChars(param_1);
        iVar5 = param_1[9];
        if ((((*(int *)(iVar5 + 0x24) == iVar6) && (*(byte **)(iVar5 + 0x10) == pbVar12)) &&
            (iVar2 == 0)) && (local_2c[0] == 0)) {
          FUN_00033ec8(param_1,1,"xmlParseStartTag: problem parsing attributes\n");
          break;
        }
        if ((param_1[0x49] == 0) &&
           ((((*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) < 0x1f5 ||
              (499 < *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10))) ||
             (FUN_0003446a(param_1), param_1[0x49] == 0)) &&
            (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)))) {
          FUN_00034440(param_1);
        }
      }
      if (((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x38), pcVar9 != (code *)0x0)) &&
         (param_1[0x35] == 0)) {
        if (iVar11 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = iVar7;
        }
        (*pcVar9)(param_1[1],iVar1,iVar8);
      }
      if (iVar7 != 0) {
        for (iVar8 = 1; iVar8 < iVar11; iVar8 = iVar8 + 2) {
          if (*(int *)(iVar7 + iVar8 * 4) != 0) {
            (*xmlFree)();
          }
        }
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
