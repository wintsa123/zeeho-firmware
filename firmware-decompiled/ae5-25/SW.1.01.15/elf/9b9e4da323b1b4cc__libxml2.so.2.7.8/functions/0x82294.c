// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_00077bd4、FUN_00079a40、FUN_0007bdf8、FUN_00076a54，使用字符串 "The schema must not import/include/redefine i…"，并访问全局量 LAB_00082386，根据条件分支处理。
// 名称：FUN_00082294
// 地址：0x82294
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_00082294(int param_1,int param_2,char *param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,undefined *param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;

  iVar8 = 0;
  *param_10 = 0;
  if (param_2 != 0) {
    piVar13 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
    puVar1 = (undefined4 *)0x0;
    if (piVar13 == (int *)0x0) goto LAB_00082386;
    if (piVar13[1] < 1) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00082386;
    }
    iVar14 = (int)*(short *)(&DAT_000ba85c + param_2 * 2);
    if (param_3 == (char *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      do {
        piVar12 = *(int **)(*piVar13 + iVar8 * 4);
        if (param_3 == (char *)piVar12[2]) {
          if (*(int **)(*(int *)(param_1 + 0x1c) + 0x10) != piVar12) goto LAB_000822fa;
          param_3 = (char *)0x0;
          pcVar3 = "The schema must not import/include/redefine itself";
          goto LAB_00082412;
        }
        iVar8 = iVar8 + 1;
      } while (piVar13[1] != iVar8);
      piVar12 = (int *)0x0;
    }
LAB_000822fa:
    puVar1 = (undefined4 *)(*xmlMalloc)(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      pcVar3 = "allocating schema relation";
      goto LAB_00082314;
    }
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)(iVar5 + 0x10);
    puVar9 = *(undefined4 **)(iVar8 + 0x18);
    if (puVar9 == (undefined4 *)0x0) {
      *(undefined4 **)(iVar8 + 0x18) = puVar1;
    }
    else {
      do {
        puVar10 = puVar9;
        puVar9 = (undefined4 *)*puVar10;
      } while (puVar9 != (undefined4 *)0x0);
      *puVar10 = puVar1;
    }
    puVar1[1] = param_2;
    if (param_2 != 1) {
      if (piVar12 != (int *)0x0) {
        if (piVar12[9] != 0) {
          if (param_3 == (char *)0x0) {
            param_3 = "in_memory_buffer";
          }
          iVar8 = xmlStrEqual(param_3,piVar12[2]);
          if (iVar8 == 0) {
            pcVar3 =
            "The schema document \'%s\' cannot be included or redefined, since it was already imported"
            ;
            goto LAB_00082412;
          }
        }
        if ((piVar12[3] != 0) || (piVar12[4] == param_8)) goto LAB_0008277a;
        piVar13 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
        iVar14 = piVar13[1];
        iVar8 = 0;
        if (iVar14 != 0) {
          for (; iVar8 < iVar14; iVar8 = iVar8 + 1) {
            iVar5 = *(int *)(*piVar13 + iVar8 * 4);
            if (((*(int *)(iVar5 + 0xc) == 0) && (*(char **)(iVar5 + 8) == param_3)) &&
               (param_8 == *(int *)(iVar5 + 0x10))) {
              puVar1[3] = iVar5;
              goto LAB_00082344;
            }
          }
        }
      }
      goto LAB_00082386;
    }
    puVar1[2] = param_9;
    if (param_3 == (char *)0x0) goto LAB_00082344;
    if (piVar12 == (int *)0x0) {
      piVar15 = *(int **)(iVar5 + 0xc);
      iVar8 = piVar15[1];
      piVar13 = piVar12;
      if (iVar8 != 0) {
        for (iVar14 = 0; piVar13 = piVar12, iVar14 < iVar8; iVar14 = iVar14 + 1) {
          piVar13 = *(int **)(*piVar15 + iVar14 * 4);
          iVar5 = piVar13[5];
          if (((iVar5 != 0) || (piVar13[2] == 0)) &&
             ((param_9 == (undefined *)piVar13[3] && (piVar13[9] != 0)))) {
            iVar8 = piVar13[2];
            puVar1[3] = piVar13;
            if (iVar8 != 0) {
              iVar8 = xmlStrEqual(param_3);
              if (iVar8 == 0) {
                FUN_00077bd4(param_1,0xc0b,param_7,
                             "Skipping import of schema located at \'%s\' for the namespace \'%s\', since this namespace was already imported with the schema located at \'%s\'"
                             ,param_3,param_9,piVar13[2]);
              }
              piVar12 = piVar13;
              goto LAB_00082344;
            }
            piVar13[2] = (int)param_3;
            if (iVar5 != 0) {
              FUN_00079a40(param_1,"xmlSchemaAddSchemaDoc",
                           "trying to load a schema doc, but a doc is already assigned to the schema bucket"
                          );
              goto LAB_000824a6;
            }
            break;
          }
        }
      }
      if (param_4 == 0) goto LAB_000824c0;
      goto LAB_0008238e;
    }
    if ((piVar12[9] == 0) && (iVar8 = xmlStrEqual(param_3,piVar12[2]), iVar8 == 0)) {
      iVar14 = 0xc0a;
      pcVar3 =
      "The schema document \'%s\' cannot be imported, since it was already included or redefined";
LAB_00082412:
      FUN_0007bdf8(param_1,iVar14,param_7,0,pcVar3,param_3,0);
      goto LAB_00082344;
    }
LAB_0008277a:
    puVar1[3] = piVar12;
LAB_00082344:
    *param_10 = piVar12;
    return 0;
  }
  puVar1 = (undefined4 *)0x0;
LAB_00082386:
  if (param_4 == 0) {
    if (param_3 == (char *)0x0) {
      if (param_5 != 0) {
        piVar13 = (int *)0x0;
        param_9 = (undefined *)0x0;
        goto LAB_000824c0;
      }
      FUN_00076a54(param_1,0,0x6de,
                   "No information for parsing was provided with the given schema parser context.\n"
                   ,0,0);
    }
    else {
      piVar13 = (int *)0x0;
      param_9 = (undefined *)0x0;
LAB_000824c0:
      iVar8 = xmlNewParserCtxt();
      if (iVar8 != 0) {
        if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(iVar8 + 0x128) != 0)) {
          xmlDictFree();
          *(undefined4 *)(iVar8 + 0x128) = *(undefined4 *)(param_1 + 0x50);
          xmlDictReference();
        }
        if (param_3 == (char *)0x0) {
          if (param_5 != 0) {
            param_4 = xmlCtxtReadMemory(iVar8,param_5,param_6,0,0,2);
            if (param_4 != 0) {
              param_3 = "in_memory_buffer";
              uVar2 = xmlStrdup("in_memory_buffer");
              *(undefined4 *)(param_4 + 0x48) = uVar2;
              goto LAB_00082506;
            }
            param_3 = "in_memory_buffer";
          }
LAB_0008254e:
          piVar12 = (int *)xmlGetLastError();
          param_4 = 0;
          if ((piVar12 == (int *)0x0) || (*piVar12 != 8)) {
            FUN_0007bdf8(param_1,0xbfb,param_7,0,"Failed to parse the XML resource \'%s\'",param_3,0
                        );
            param_4 = 0;
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
        }
        else {
          param_4 = xmlCtxtReadFile(iVar8,param_3,0,2);
          if (param_4 == 0) goto LAB_0008254e;
LAB_00082506:
          bVar7 = false;
        }
        xmlFreeParserCtxt(iVar8);
        if (param_4 != 0) {
          bVar7 = false;
          goto LAB_000823a6;
        }
        if (!bVar7) {
          piVar12 = piVar13;
          if (piVar13 == (int *)0x0) goto LAB_00082344;
          iVar8 = 0;
          bVar7 = false;
          goto LAB_0008274e;
        }
        goto LAB_0008251e;
      }
      pcVar3 = "xmlSchemaGetDoc, allocating a parser context";
LAB_00082314:
      FUN_0007612c(0,pcVar3,0);
    }
LAB_000824a6:
    uVar2 = 0xffffffff;
  }
  else {
    piVar13 = (int *)0x0;
LAB_0008238e:
    if (*(int *)(param_4 + 0x48) == 0) {
      bVar7 = true;
      param_3 = "in_memory_buffer";
    }
    else {
      param_3 = (char *)xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(int *)(param_4 + 0x48),
                                      0xffffffff);
      bVar7 = true;
    }
LAB_000823a6:
    iVar8 = xmlDocGetRootElement(param_4);
    if (iVar8 == 0) {
      uVar2 = 0x6df;
      pcVar3 = "The document \'%s\' has no document element";
    }
    else {
      if (param_1 != 0) {
        iVar14 = iVar8;
        do {
          iVar6 = *(int *)(iVar14 + 4);
          iVar5 = iVar14;
          if (iVar6 == 3) {
            if (((*(int *)(iVar14 + 0x28) != 0) && (iVar6 = FUN_00076cf8(), iVar6 == 0)) ||
               (iVar6 = xmlNodeGetSpacePreserve(iVar14), iVar6 == 1)) goto LAB_00082828;
LAB_0008282a:
            iVar6 = *(int *)(iVar14 + 0xc);
            if (iVar6 == 0) goto LAB_0008283a;
            if ((*(int *)(iVar6 + 4) == 0x11) || (*(int *)(iVar6 + 4) - 5U < 2)) goto LAB_0008283a;
          }
          else {
            if ((iVar6 == 1) || (iVar6 == 4)) {
LAB_00082828:
              iVar5 = 0;
              goto LAB_0008282a;
            }
LAB_0008283a:
            while (iVar6 = *(int *)(iVar14 + 0x18), iVar6 == 0) {
              iVar14 = *(int *)(iVar14 + 0x14);
              if ((iVar14 == 0) || (iVar8 == iVar14)) {
                if (iVar5 != 0) {
                  xmlUnlinkNode();
                  xmlFreeNode(iVar5);
                }
                goto LAB_00082598;
              }
            }
          }
          if (iVar5 != 0) {
            xmlUnlinkNode();
            xmlFreeNode(iVar5);
          }
          iVar14 = iVar6;
        } while( true );
      }
LAB_00082598:
      if (((*(int *)(iVar8 + 0x24) != 0) &&
          (iVar14 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"schema"), iVar14 != 0)) &&
         (iVar14 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                               "http://www.w3.org/2001/XMLSchema"), iVar14 != 0)) {
        param_9 = (undefined *)FUN_00077c8c(param_1 + 0x50,iVar8,"targetNamespace");
        if (piVar13 != (int *)0x0) {
LAB_0008274c:
          iVar8 = 1;
LAB_0008274e:
          piVar13[2] = (int)param_3;
          piVar13[7] = iVar8;
          if (param_4 != 0) {
            piVar13[4] = (int)param_9;
            piVar13[5] = param_4;
            piVar13[3] = (int)param_9;
            if (bVar7) {
              piVar13[10] = 1;
            }
          }
          if (param_2 < 2) {
            piVar13[9] = piVar13[9] + 1;
          }
          piVar12 = piVar13;
          if (puVar1 == (undefined4 *)0x0) goto LAB_00082344;
          goto LAB_0008277a;
        }
        iVar8 = **(int **)(param_1 + 0x1c);
        if (iVar8 == 0) {
          FUN_00079a40(param_1,"xmlSchemaBucketCreate","no main schema on constructor");
        }
        else {
          piVar13 = (int *)(*xmlMalloc)(0x38);
          if (piVar13 == (int *)0x0) {
            FUN_0007612c(0,"allocating schema bucket",0);
          }
          else {
            memset(piVar13 + 1,0,0x34);
            piVar13[4] = (int)param_9;
            *piVar13 = param_2;
            iVar14 = FUN_0007707a();
            piVar13[0xb] = iVar14;
            if (iVar14 != 0) {
              iVar14 = FUN_0007707a();
              piVar13[0xc] = iVar14;
              if (iVar14 != 0) {
                iVar14 = *(int *)(param_1 + 0x1c);
                if ((*(int *)(iVar14 + 0xc) == 0) || (*(int *)(*(int *)(iVar14 + 0xc) + 4) < 1)) {
                  if (param_2 - 2U < 2) {
                    pcVar3 = "first bucket but it\'s an include or redefine";
                  }
                  else {
                    *piVar13 = 0;
                    *(int **)(iVar14 + 4) = piVar13;
                    piVar13[0xd] = iVar8;
                    *(undefined **)(iVar8 + 4) = param_9;
LAB_000826b2:
                    if (*(int *)(iVar8 + 0x30) == 0) {
                      iVar14 = xmlHashCreateDict(5,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
                      *(int *)(iVar8 + 0x30) = iVar14;
                      if (iVar14 == 0) goto LAB_0008269c;
                    }
                    if (param_9 == (undefined *)0x0) {
                      puVar4 = &DAT_000b422f;
                    }
                    else {
                      puVar4 = param_9;
                    }
                    iVar8 = xmlHashAddEntry(*(undefined4 *)(iVar8 + 0x30),puVar4,piVar13);
                    if (iVar8 == 0) {
LAB_0008273c:
                      iVar8 = FUN_00076148(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),piVar13);
                      if (iVar8 != -1) goto LAB_0008274c;
                      goto LAB_0008261c;
                    }
                    pcVar3 = "failed to add the schema bucket to the hash";
                  }
LAB_00082696:
                  FUN_00079a40(param_1,"xmlSchemaBucketCreate",pcVar3);
                }
                else {
                  if (param_2 == 0) {
                    pcVar3 = "main bucket but it\'s not the first one";
                    goto LAB_00082696;
                  }
                  if (param_2 != 1) {
                    puVar11 = *(uint **)(iVar14 + 0x10);
                    if (1 < *puVar11) {
                      puVar11 = (uint *)puVar11[0xd];
                    }
                    piVar13[0xd] = (int)puVar11;
                    if (*(int *)(iVar8 + 0x40) == 0) {
                      iVar14 = FUN_0007707a();
                      *(int *)(iVar8 + 0x40) = iVar14;
                      if (iVar14 == 0) goto LAB_0008269c;
                    }
                    FUN_00076148(*(undefined4 *)(iVar8 + 0x40),piVar13);
                    goto LAB_0008273c;
                  }
                  iVar14 = FUN_00077c48(param_1);
                  piVar13[0xd] = iVar14;
                  if (iVar14 != 0) {
                    *(undefined **)(iVar14 + 4) = param_9;
                    goto LAB_000826b2;
                  }
                }
LAB_0008269c:
                FUN_00082224(piVar13);
                goto LAB_0008261c;
              }
            }
            (*xmlFree)(piVar13);
          }
        }
LAB_0008261c:
        if (!bVar7) {
          xmlFreeDoc(param_4);
        }
        goto LAB_000824a6;
      }
      uVar2 = 0x6ec;
      pcVar3 = "The XML document \'%s\' is not a schema document";
    }
    FUN_0007bdf8(param_1,uVar2,param_7,0,pcVar3,param_3,0);
    if ((!bVar7) && (xmlFreeDoc(param_4), piVar13 != (int *)0x0)) {
      piVar13[5] = 0;
    }
LAB_0008251e:
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}
