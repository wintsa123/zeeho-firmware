// 功能：实现 xmlXPtrEval：处理相关业务逻辑；调用 xmlXPathInit、xmlXPathNewParserContext、FUN_00073d9c、xmlXPathRoot、FUN_00073f70，使用字符串 "allocating evaluation context"，并访问全局量 LAB_00075194，根据条件分支处理。
// 名称：xmlXPtrEval
// 地址：0x750dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPtrEval(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char cVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;

  xmlXPathInit();
  if ((param_1 == 0 || param_2 == (int *)0x0) ||
     (puVar2 = (undefined4 *)xmlXPathNewParserContext(param_1,param_2), puVar2 == (undefined4 *)0x0)
     ) {
    return 0;
  }
  puVar2[9] = 1;
  if (puVar2[7] == 0) {
    iVar3 = (*xmlMalloc)(0x28);
    puVar2[7] = iVar3;
    if (iVar3 == 0) {
      FUN_00073d9c("allocating evaluation context");
      goto LAB_00075194;
    }
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[0xb] = 0;
    puVar2[6] = 10;
  }
  pcVar4 = (char *)*puVar2;
  while( true ) {
    cVar11 = *pcVar4;
    uVar13 = ~(0x800013U >> (uint)(byte)(cVar11 - 9)) & 1;
    if (0x17 < (byte)(cVar11 - 9)) {
      uVar13 = 1;
    }
    if (uVar13 != 0) break;
    do {
    } while (cVar11 == '\0');
    *puVar2 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  }
  if (cVar11 == '/') {
    xmlXPathRoot(puVar2);
    FUN_00073f70(puVar2,0);
LAB_00075162:
    pcVar4 = (char *)*puVar2;
    while( true ) {
      cVar11 = *pcVar4;
      uVar13 = ~(0x800013U >> (uint)(byte)(cVar11 - 9)) & 1;
      if (0x17 < (byte)(cVar11 - 9)) {
        uVar13 = 1;
      }
      if (uVar13 != 0) break;
      do {
      } while (cVar11 == '\0');
      *puVar2 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    }
    if (cVar11 == '\0') goto LAB_00075194;
  }
  else {
    iVar3 = xmlXPathParseName();
    if (iVar3 != 0) {
      pcVar4 = (char *)*puVar2;
      if (*pcVar4 == '(') {
        puVar2[2] = 0;
        if (*pcVar4 != '(') goto LAB_000753a0;
LAB_00075286:
        *puVar2 = pcVar4 + 1;
        iVar7 = xmlStrlen();
        pcVar4 = (char *)(*xmlMallocAtomic)(iVar7 + 1);
        if (pcVar4 == (char *)0x0) {
          FUN_00073d9c("allocating buffer");
          goto LAB_00075318;
        }
        pcVar14 = (char *)*puVar2;
        iVar7 = 1;
        cVar11 = *pcVar14;
        pcVar10 = pcVar4;
        if (cVar11 != '\0') {
          if (cVar11 == ')') goto LAB_000753ba;
          do {
            pcVar12 = pcVar10;
            if (cVar11 == '(') {
              iVar7 = iVar7 + 1;
              pcVar14 = (char *)*puVar2;
              goto LAB_000752c4;
            }
            if (cVar11 == '^') {
              bVar1 = pcVar14[1];
              bVar18 = 0x5d < bVar1;
              if (bVar1 != 0x5e) {
                bVar18 = bVar1 != 0x28;
              }
              if (!bVar18 || (bVar1 == 0x5e || bVar1 == 0x29)) {
                pcVar14 = pcVar14 + 1;
                *puVar2 = pcVar14;
                goto LAB_000752c4;
              }
            }
            while( true ) {
              pcVar14 = (char *)*puVar2;
              pcVar12 = pcVar10;
LAB_000752c4:
              pcVar10 = pcVar12 + 1;
              *pcVar12 = *pcVar14;
              pcVar12 = (char *)*puVar2;
              if (*pcVar12 == '\0') goto LAB_000752d2;
              pcVar14 = pcVar12 + 1;
              *puVar2 = pcVar14;
              cVar11 = pcVar12[1];
              if (cVar11 == '\0') goto LAB_000752d2;
              if (cVar11 != ')') break;
LAB_000753ba:
              iVar7 = iVar7 + -1;
              if (iVar7 == 0) {
                *puVar2 = pcVar14 + 1;
                *pcVar10 = '\0';
                goto LAB_000752e0;
              }
            }
          } while( true );
        }
LAB_000752d2:
        *pcVar10 = '\0';
        if (*(char *)*puVar2 == '\0') {
          (*xmlFree)(pcVar4);
          xmlXPathErr(puVar2,0x10);
          goto LAB_00075318;
        }
LAB_000752e0:
        iVar7 = xmlStrEqual(iVar3,"xpointer");
        if (iVar7 == 0) {
          iVar7 = xmlStrEqual(iVar3,"element");
          if (iVar7 == 0) {
            iVar7 = xmlStrEqual(iVar3,"xmlns");
            if (iVar7 != 0) {
              uVar5 = *puVar2;
              *puVar2 = pcVar4;
              iVar7 = xmlXPathParseNCName(puVar2);
              if (iVar7 != 0) {
                pcVar10 = (char *)*puVar2;
                while( true ) {
                  cVar11 = *pcVar10;
                  uVar13 = ~(0x800013U >> (uint)(byte)(cVar11 - 9)) & 1;
                  if (0x17 < (byte)(cVar11 - 9)) {
                    uVar13 = 1;
                  }
                  if (uVar13 != 0) break;
                  do {
                  } while (cVar11 == '\0');
                  *puVar2 = pcVar10 + 1;
                  pcVar10 = pcVar10 + 1;
                }
                if (cVar11 == '=') {
                  *puVar2 = pcVar10 + 1;
                  pcVar10 = pcVar10 + 1;
                  while( true ) {
                    uVar16 = (uint)(byte)(*pcVar10 - 9);
                    uVar13 = ~(0x800013U >> uVar16) & 1;
                    if (0x17 < uVar16) {
                      uVar13 = 1;
                    }
                    if (uVar13 != 0) break;
                    do {
                    } while (*pcVar10 == '\0');
                    *puVar2 = pcVar10 + 1;
                    pcVar10 = pcVar10 + 1;
                  }
                  iVar8 = xmlParseURI(pcVar10);
                  if (iVar8 != 0) {
                    iVar9 = xmlSaveUri();
                    xmlFreeURI(iVar8);
                    if (iVar9 == 0) {
                      (*xmlFree)(iVar7);
                      (*xmlFree)(pcVar4);
                      (*xmlFree)(iVar3);
                      xmlXPathErr(puVar2,0xf);
                      goto LAB_00075318;
                    }
                    xmlXPathRegisterNs(puVar2[3],iVar7,iVar9);
                    *puVar2 = uVar5;
                    (*xmlFree)(iVar9);
                    (*xmlFree)(iVar7);
                    goto LAB_0007530c;
                  }
                }
                (*xmlFree)(iVar7);
              }
              (*xmlFree)(pcVar4);
              (*xmlFree)(iVar3);
              xmlXPathErr(puVar2,0x10);
              goto LAB_00075318;
            }
            FUN_00073e38(puVar2,0x76c,"unsupported scheme \'%s\'\n",iVar3);
          }
          else {
            uVar5 = *puVar2;
            *puVar2 = pcVar4;
            if (*pcVar4 == '/') {
              xmlXPathRoot(puVar2);
              FUN_00073f70(puVar2,0);
            }
            else {
              iVar7 = xmlXPathParseName();
              if (iVar7 == 0) {
                *puVar2 = uVar5;
                (*xmlFree)(pcVar4,0);
                goto LAB_000753a0;
              }
              FUN_00073f70(puVar2);
            }
            *puVar2 = uVar5;
          }
        }
        else {
          puVar15 = (undefined4 *)puVar2[3];
          uVar5 = *puVar2;
          *puVar2 = pcVar4;
          puVar15[0x11] = 1;
          puVar15[0x12] = 1;
          puVar15[1] = *puVar15;
          xmlXPathEvalExpr(puVar2);
          *puVar2 = uVar5;
        }
LAB_0007530c:
        (*xmlFree)(pcVar4);
        (*xmlFree)(iVar3);
LAB_00075318:
        do {
          if (puVar2[2] != 0 && puVar2[2] != 0x76c) goto LAB_00075194;
          piVar6 = (int *)puVar2[4];
          if (piVar6 != (int *)0x0) {
            if (*piVar6 == 1) {
              piVar6 = (int *)piVar6[1];
joined_r0x000753e2:
              if ((piVar6 != (int *)0x0) && (0 < *piVar6)) goto LAB_000751a2;
            }
            else if (*piVar6 == 7) {
              piVar6 = (int *)piVar6[7];
              goto joined_r0x000753e2;
            }
            iVar3 = valuePop(puVar2);
            while (iVar3 != 0) {
              xmlXPathFreeObject();
              iVar3 = valuePop(puVar2);
            }
          }
          pcVar4 = (char *)*puVar2;
          while( true ) {
            uVar13 = (uint)(byte)(*pcVar4 - 9);
            uVar16 = ~(0x800013U >> uVar13) & 1;
            if (0x17 < uVar13) {
              uVar16 = 1;
            }
            if (uVar16 != 0) break;
            do {
            } while (*pcVar4 == '\0');
            *puVar2 = pcVar4 + 1;
            pcVar4 = pcVar4 + 1;
          }
          iVar3 = xmlXPathParseName(puVar2);
          if (iVar3 == 0) goto LAB_00075194;
          pcVar4 = (char *)*puVar2;
          puVar2[2] = 0;
          if (*pcVar4 == '(') goto LAB_00075286;
LAB_000753a0:
          xmlXPathErr(puVar2,7);
        } while( true );
      }
      FUN_00073f70(puVar2,iVar3);
      goto LAB_00075162;
    }
  }
  xmlXPathErr(puVar2,7);
LAB_00075194:
  if (((int *)puVar2[4] == (int *)0x0) || (iVar3 = *(int *)puVar2[4], iVar3 == 7 || iVar3 == 1)) {
LAB_000751a2:
    uVar5 = valuePop(puVar2);
  }
  else {
    uVar5 = 0;
    FUN_00073e38(puVar2,0x76e,"xmlXPtrEval: evaluation failed to return a node set\n",0);
  }
  iVar3 = 0;
  piVar6 = (int *)valuePop(puVar2);
  while (piVar6 != (int *)0x0) {
    if (((*piVar6 != 1) || (*(int *)piVar6[1] != 1)) || (*(int *)((int *)piVar6[1])[2] != *param_2))
    {
      iVar3 = iVar3 + 1;
    }
    xmlXPathFreeObject();
    piVar6 = (int *)valuePop(puVar2);
  }
  if (iVar3 != 0) {
    FUN_00073e38(puVar2,0x76f,"xmlXPtrEval: object(s) left on the eval stack\n",0);
  }
  uVar17 = uVar5;
  if (puVar2[2] != 0) {
    uVar17 = 0;
    xmlXPathFreeObject(uVar5);
  }
  xmlXPathFreeParserContext(puVar2);
  return uVar17;
}
