// 功能：实现 xmlXPtrEval：处理相关业务逻辑；调用 xmlXPathInit、xmlXPathNewParserContext、FUN_00063bbe、xmlXPathRoot、FUN_00063d40，使用字符串 "allocating evaluation context"，并访问全局量 LAB_00064c4c，根据条件分支处理。
// 名称：xmlXPtrEval
// 地址：0x64c00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPtrEval(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  xmlXPathInit();
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)xmlXPathNewParserContext(param_1,param_2);
  puVar3[9] = 1;
  if (puVar3[7] == 0) {
    iVar4 = (*xmlMalloc)(0x28);
    puVar3[7] = iVar4;
    if (iVar4 == 0) {
      FUN_00063bbe("allocating evaluation context");
      goto LAB_00064c4c;
    }
    puVar3[5] = 0;
    puVar3[6] = 10;
    puVar3[4] = 0;
  }
  while( true ) {
    cVar1 = *(char *)*puVar3;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *puVar3 = (char *)*puVar3 + 1;
  }
  if (cVar1 == '/') {
    xmlXPathRoot();
    pbVar9 = (byte *)0x0;
LAB_00064cce:
    FUN_00063d40(puVar3,pbVar9);
    while( true ) {
      cVar1 = *(char *)*puVar3;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *puVar3 = (char *)*puVar3 + 1;
    }
    if (cVar1 == '\0') goto LAB_00064c4c;
  }
  else {
    pbVar9 = (byte *)xmlXPathParseName(puVar3);
    if (pbVar9 != (byte *)0x0) {
      if (*(char *)*puVar3 == '(') {
        do {
          puVar3[2] = 0;
          if (*(char *)*puVar3 == '(') {
            *puVar3 = (char *)*puVar3 + 1;
            iVar4 = xmlStrlen();
            pbVar6 = (byte *)(*xmlMallocAtomic)(iVar4 + 1);
            if (pbVar6 == (byte *)0x0) {
              FUN_00063bbe("allocating buffer");
            }
            else {
              iVar4 = 1;
              pbVar12 = pbVar6;
              while( true ) {
                pbVar10 = (byte *)*puVar3;
                bVar2 = *pbVar10;
                if (bVar2 == 0) break;
                if (bVar2 == 0x29) {
                  iVar4 = iVar4 + -1;
                  if (iVar4 == 0) {
                    *puVar3 = pbVar10 + 1;
                    *pbVar12 = 0;
                    goto LAB_00064dae;
                  }
LAB_00064df6:
                  pbVar10 = pbVar12 + 1;
                  *pbVar12 = bVar2;
                }
                else {
                  if (bVar2 == 0x28) {
                    iVar4 = iVar4 + 1;
                    goto LAB_00064df6;
                  }
                  if (bVar2 != 0x5e) goto LAB_00064df6;
                  *puVar3 = pbVar10 + 1;
                  bVar2 = pbVar10[1];
                  if ((bVar2 - 0x28 < 2) || (bVar2 == 0x5e)) {
                    pbVar10 = pbVar12 + 1;
                    *pbVar12 = bVar2;
                  }
                  else {
                    pbVar10 = pbVar12 + 2;
                    *pbVar12 = 0x5e;
                    pbVar12[1] = *(byte *)*puVar3;
                  }
                }
                pbVar12 = pbVar10;
                if (*(char *)*puVar3 != '\0') {
                  *puVar3 = (char *)*puVar3 + 1;
                }
              }
              *pbVar12 = 0;
              if (*(char *)*puVar3 == '\0') {
                pbVar9 = pbVar6;
LAB_00064e40:
                (*xmlFree)(pbVar9);
                uVar14 = 0x10;
                goto LAB_00064d38;
              }
LAB_00064dae:
              iVar4 = xmlStrEqual(pbVar9,"xpointer");
              if (iVar4 == 0) {
                iVar4 = xmlStrEqual(pbVar9,"element");
                if (iVar4 == 0) {
                  iVar4 = xmlStrEqual(pbVar9,"xmlns");
                  if (iVar4 != 0) {
                    uVar14 = *puVar3;
                    *puVar3 = pbVar6;
                    iVar4 = xmlXPathParseNCName(puVar3);
                    if (iVar4 == 0) {
                      (*xmlFree)(pbVar6);
                      goto LAB_00064e40;
                    }
                    while( true ) {
                      pcVar13 = (char *)*puVar3;
                      cVar1 = *pcVar13;
                      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
                      *puVar3 = pcVar13 + 1;
                    }
                    if (cVar1 == '=') {
                      *puVar3 = pcVar13 + 1;
                      while( true ) {
                        cVar1 = *(char *)*puVar3;
                        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
                        *puVar3 = (char *)*puVar3 + 1;
                      }
                      iVar7 = xmlParseURI();
                      if (iVar7 != 0) {
                        iVar8 = xmlSaveUri();
                        xmlFreeURI(iVar7);
                        if (iVar8 == 0) {
                          (*xmlFree)(iVar4);
                          (*xmlFree)(pbVar6);
                          (*xmlFree)(pbVar9);
                          uVar14 = 0xf;
                          goto LAB_00064d38;
                        }
                        xmlXPathRegisterNs(puVar3[3],iVar4,iVar8);
                        *puVar3 = uVar14;
                        (*xmlFree)(iVar8);
                        (*xmlFree)(iVar4);
                        goto LAB_00064dd8;
                      }
                    }
                    (*xmlFree)(iVar4);
                    (*xmlFree)(pbVar6);
                    goto LAB_00064e40;
                  }
                  FUN_00063c5c(puVar3,0x76c,"unsupported scheme \'%s\'\n",pbVar9);
                }
                else {
                  uVar14 = *puVar3;
                  *puVar3 = pbVar6;
                  if (*pbVar6 == 0x2f) {
                    xmlXPathRoot();
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = xmlXPathParseName(puVar3);
                    if (iVar4 == 0) {
                      *puVar3 = uVar14;
                      (*xmlFree)(pbVar6,0);
                      goto LAB_00064d36;
                    }
                  }
                  FUN_00063d40(puVar3,iVar4);
                  *puVar3 = uVar14;
                }
              }
              else {
                puVar11 = (undefined4 *)puVar3[3];
                uVar14 = *puVar3;
                *puVar3 = pbVar6;
                puVar11[1] = *puVar11;
                puVar11[0x11] = 1;
                puVar11[0x12] = 1;
                xmlXPathEvalExpr(puVar3);
                *puVar3 = uVar14;
              }
LAB_00064dd8:
              (*xmlFree)(pbVar6);
              (*xmlFree)(pbVar9);
            }
          }
          else {
LAB_00064d36:
            uVar14 = 7;
LAB_00064d38:
            xmlXPathErr(puVar3,uVar14);
          }
          if ((puVar3[2] != 0) && (puVar3[2] != 0x76c)) break;
          piVar5 = (int *)puVar3[4];
          if (piVar5 != (int *)0x0) {
            if (*piVar5 == 1) {
              piVar5 = (int *)piVar5[1];
LAB_00064d84:
              if ((piVar5 != (int *)0x0) && (0 < *piVar5)) break;
            }
            else if (*piVar5 == 7) {
              piVar5 = (int *)piVar5[7];
              goto LAB_00064d84;
            }
            while (iVar4 = valuePop(puVar3), iVar4 != 0) {
              xmlXPathFreeObject();
            }
          }
          while( true ) {
            cVar1 = *(char *)*puVar3;
            if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
            *puVar3 = (char *)*puVar3 + 1;
          }
          pbVar9 = (byte *)xmlXPathParseName(puVar3);
        } while (pbVar9 != (byte *)0x0);
        goto LAB_00064c4c;
      }
      goto LAB_00064cce;
    }
  }
  xmlXPathErr(puVar3,7);
LAB_00064c4c:
  if ((((int *)puVar3[4] == (int *)0x0) || (iVar4 = *(int *)puVar3[4], iVar4 == 1)) || (iVar4 == 7))
  {
    uVar14 = valuePop(puVar3);
  }
  else {
    uVar14 = 0;
    FUN_00063c5c(puVar3,0x76e,"xmlXPtrEval: evaluation failed to return a node set\n",0);
  }
  iVar4 = 0;
  while (piVar5 = (int *)valuePop(puVar3), piVar5 != (int *)0x0) {
    if (((*piVar5 != 1) || (*(int *)piVar5[1] != 1)) || (*(int *)((int *)piVar5[1])[2] != *param_2))
    {
      iVar4 = iVar4 + 1;
    }
    xmlXPathFreeObject();
  }
  if (iVar4 != 0) {
    FUN_00063c5c(puVar3,0x76f,"xmlXPtrEval: object(s) left on the eval stack\n",0);
  }
  uVar15 = uVar14;
  if (puVar3[2] != 0) {
    uVar15 = 0;
    xmlXPathFreeObject(uVar14);
  }
  xmlXPathFreeParserContext(puVar3);
  return uVar15;
}
