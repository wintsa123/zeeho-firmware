// 功能：实现 xmlParseInNodeContext：解析输入并执行相应处理流程；调用 xmlCreateMemoryParserCtxt、htmlCreateMemoryParserCtxt、xmlDictFree、xmlStrdup、xmlFindCharEncodingHandler，操作全局量 LAB_0003f112、LAB_0003f2a8，根据条件分支处理，包含循环遍历。
// 名称：xmlParseInNodeContext
// 地址：0x3f0b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseInNodeContext(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;

  if ((((param_5 != (int *)0x0) && (param_1 != 0)) && (param_2 != 0)) && (-1 < param_3)) {
    uVar7 = *(int *)(param_1 + 4) - 1;
    if (0xc < uVar7) {
      return 1;
    }
    iVar9 = param_1;
    if ((1 << (uVar7 & 0xff) & 0x11dfU) == 0) {
      return 1;
    }
    do {
      uVar7 = *(uint *)(iVar9 + 4);
      if ((uVar7 & 0xfffffff7) == 1) {
        if (uVar7 != 1) goto LAB_0003f112;
        iVar10 = *(int *)(iVar9 + 0x20);
        if (iVar10 == 0) {
          return 1;
        }
LAB_0003f2a8:
        if (*(int *)(iVar10 + 4) == 9) {
          iVar3 = xmlCreateMemoryParserCtxt();
        }
        else {
          if (*(int *)(iVar10 + 4) != 0xd) {
            return 1;
          }
          iVar3 = htmlCreateMemoryParserCtxt(param_2,param_3,0x11df,0xd,param_1,param_2,param_3);
          param_4 = param_4 | 0x2000;
        }
        if (iVar3 != 0) {
          if (*(int *)(iVar10 + 0x50) == 0) {
            param_4 = param_4 | 0x1000;
          }
          else {
            if (*(int *)(iVar3 + 0x128) != 0) {
              xmlDictFree();
            }
            *(undefined4 *)(iVar3 + 0x128) = *(undefined4 *)(iVar10 + 0x50);
          }
          if (*(int *)(iVar10 + 0x3c) != 0) {
            if (*(int *)(iVar3 + 0x18) != 0) {
              (*xmlFree)();
            }
            uVar4 = xmlStrdup(*(undefined4 *)(iVar10 + 0x3c));
            *(undefined4 *)(iVar3 + 0x18) = uVar4;
            iVar5 = xmlFindCharEncodingHandler(*(undefined4 *)(iVar10 + 0x3c));
            if (iVar5 == 0) {
              return 0x20;
            }
            xmlSwitchToEncoding(iVar3,iVar5);
          }
          FUN_0003326c(iVar3,param_4,0);
          FUN_000334c4(iVar3);
          *(int *)(iVar3 + 8) = iVar10;
          iVar5 = xmlNewComment(0);
          if (iVar5 != 0) {
            xmlAddChild(iVar9,iVar5);
            if (*(int *)(iVar9 + 4) == 1) {
              nodePush(iVar3,iVar9);
              iVar12 = 0;
              iVar11 = iVar9;
              goto LAB_0003f14c;
            }
            iVar12 = 0;
            goto LAB_0003f16c;
          }
          xmlFreeParserCtxt(iVar3);
        }
        return 2;
      }
      if (uVar7 == 0xd) {
LAB_0003f112:
        iVar10 = iVar9;
        goto LAB_0003f2a8;
      }
      iVar9 = *(int *)(iVar9 + 0x14);
    } while (iVar9 != 0);
  }
  return 1;
  while( true ) {
    for (piVar8 = *(int **)(iVar11 + 0x30); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar4 = piVar8[3];
      if (*(int *)(iVar3 + 0x128) == 0) {
        uVar2 = piVar8[2];
      }
      else {
        uVar4 = xmlDictLookup(*(int *)(iVar3 + 0x128),uVar4,0xffffffff);
        uVar2 = xmlDictLookup(*(undefined4 *)(iVar3 + 0x128),piVar8[2],0xffffffff);
      }
      uVar13 = FUN_00032600(iVar3,uVar4);
      if ((int)uVar13 == 0) {
        iVar12 = iVar12 + 1;
        FUN_000326c4(iVar3,(int)((ulonglong)uVar13 >> 0x20),uVar2);
      }
    }
    iVar11 = *(int *)(iVar11 + 0x14);
    if (iVar11 == 0) break;
LAB_0003f14c:
    if (*(int *)(iVar11 + 4) != 1) break;
  }
  *(undefined4 *)(iVar3 + 0xac) = 7;
LAB_0003f16c:
  if ((*(int *)(iVar3 + 0x68) != 0) || (*(int *)(iVar3 + 0x10) != 0)) {
    *(uint *)(iVar3 + 0x114) = *(uint *)(iVar3 + 0x114) | 8;
  }
  if (*(int *)(iVar10 + 4) == 0xd) {
    __htmlParseContent();
  }
  else {
    xmlParseContent(iVar3);
  }
  FUN_00033148(iVar3,iVar12);
  pcVar6 = *(char **)(*(int *)(iVar3 + 0x24) + 0x10);
  cVar1 = *pcVar6;
  if (cVar1 == '<') {
    if (pcVar6[1] == '/') {
      uVar4 = 0x55;
    }
    else {
LAB_0003f278:
      uVar4 = 0x56;
    }
    FUN_0003282c(iVar3,uVar4,0);
  }
  else if (cVar1 != '\0') goto LAB_0003f278;
  if ((*(int *)(iVar3 + 0x34) == 0) || (*(int *)(iVar3 + 0x34) == iVar9)) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      iVar12 = 0;
      goto LAB_0003f1ce;
    }
  }
  else {
    FUN_0003282c(iVar3,0x55,0);
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  iVar12 = *(int *)(iVar3 + 0x54);
  if (iVar12 == 0) {
    iVar12 = 1;
  }
LAB_0003f1ce:
  iVar11 = *(int *)(iVar5 + 0x18);
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(int *)(iVar9 + 0x10) = iVar5;
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 0x1c) = 0;
  }
  *param_5 = iVar11;
  for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x18)) {
    *(undefined4 *)(iVar11 + 0x14) = 0;
  }
  xmlUnlinkNode(iVar5);
  xmlFreeNode(iVar5);
  if (iVar12 != 0) {
    xmlFreeNodeList(*param_5);
    *param_5 = 0;
  }
  if (*(int *)(iVar10 + 0x50) != 0) {
    *(undefined4 *)(iVar3 + 0x128) = 0;
  }
  xmlFreeParserCtxt(iVar3);
  return iVar12;
}
