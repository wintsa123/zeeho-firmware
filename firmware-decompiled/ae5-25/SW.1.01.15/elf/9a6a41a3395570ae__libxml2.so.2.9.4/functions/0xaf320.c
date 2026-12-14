// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ad284、xmlStrEqual、FUN_000abf44、xmlUnlinkNode、xmlFreeNode，使用字符串 "value"，并访问全局量 LAB_000af354，根据条件分支处理。
// 名称：FUN_000af320
// 地址：0xaf320
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000af320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined4 local_2c [2];

  if (param_2 == 0) {
    return;
  }
  iVar13 = param_2;
LAB_000af354:
  do {
    iVar15 = iVar13;
    if (*(int *)(iVar13 + 4) != 1) {
      if (1 < *(int *)(iVar13 + 4) - 3U) goto LAB_000af37a;
      if ((*(int *)(iVar13 + 0x28) == 0) || (iVar1 = FUN_000ad284(), iVar1 != 0)) {
        iVar1 = *(int *)(iVar13 + 0x14);
        if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 1)) goto LAB_000af37a;
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"value");
        if ((iVar1 != 0) ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"param"), iVar1 != 0))
        goto LAB_000af4ce;
      }
      else {
LAB_000af4ce:
        iVar15 = 0;
      }
      iVar1 = *(int *)(iVar13 + 0xc);
      if (iVar1 != 0) {
        uVar7 = *(uint *)(iVar1 + 4);
        bVar16 = 0x10 < uVar7;
        if (uVar7 != 0x11) {
          bVar16 = uVar7 != 5;
        }
        if (bVar16 && (uVar7 != 0x11 && uVar7 != 6)) goto LAB_000af4e8;
      }
      iVar1 = *(int *)(iVar13 + 0x18);
      goto joined_r0x000af4e4;
    }
    if ((*(int *)(iVar13 + 0x24) == 0) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
      iVar1 = *(int *)(iVar13 + 0x14);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) &&
         ((iVar1 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name"), iVar1 != 0 ||
          ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"value"), iVar1 != 0 ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"param"), iVar1 != 0)))
          ))) {
        FUN_000abf44(param_1,iVar13,0x40b,"element %s doesn\'t allow foreign elements\n",
                     *(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),0);
      }
LAB_000af37a:
      iVar1 = *(int *)(iVar13 + 0x18);
      if (iVar1 == 0) {
LAB_000af398:
        do {
          iVar13 = *(int *)(iVar13 + 0x14);
          if (param_2 == iVar13 || iVar13 == 0) {
            if (iVar15 == 0) {
              return;
            }
            xmlUnlinkNode(iVar15);
            xmlFreeNode(iVar15);
            return;
          }
          iVar1 = *(int *)(iVar13 + 0x18);
joined_r0x000af4e4:
        } while (iVar1 == 0);
        goto LAB_000af4e8;
      }
      goto LAB_000af380;
    }
    iVar1 = *(int *)(iVar13 + 0x2c);
joined_r0x000af4f8:
    if (iVar1 != 0) {
      do {
        iVar14 = *(int *)(iVar1 + 0x18);
        if ((*(int *)(iVar1 + 0x24) == 0) ||
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name");
          if (iVar2 == 0) {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"type");
            if (iVar2 == 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000c45cc);
              if (iVar2 == 0) {
                iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"combine");
                if (iVar2 == 0) {
                  iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"datatypeLibrary");
                  if (iVar2 == 0) {
                    iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"ns");
                    if (iVar2 == 0) {
                      uVar11 = 0x459;
                      uVar5 = *(undefined4 *)(iVar13 + 8);
                      pcVar8 = "Unknown attribute %s on %s\n";
                      goto LAB_000af686;
                    }
                  }
                  else {
                    pcVar8 = (char *)xmlNodeListGetString
                                               (*(undefined4 *)(iVar13 + 0x20),
                                                *(undefined4 *)(iVar1 + 0xc),1);
                    if (pcVar8 != (char *)0x0) goto code_r0x000af70e;
                  }
                }
                else {
                  iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"start");
                  if ((iVar2 == 0) &&
                     (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"define"), iVar2 == 0)) {
                    uVar11 = 0x40a;
                    uVar5 = *(undefined4 *)(iVar13 + 8);
                    pcVar8 = "Attribute %s is not allowed on %s\n";
                    goto LAB_000af686;
                  }
                }
              }
              else {
                iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"externalRef");
                if ((iVar2 == 0) &&
                   (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"include"), iVar2 == 0)) {
                  uVar11 = 0x40a;
                  uVar5 = *(undefined4 *)(iVar13 + 8);
                  pcVar8 = "Attribute %s is not allowed on %s\n";
                  goto LAB_000af686;
                }
              }
            }
            else {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"value");
              if ((iVar2 == 0) &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000cdc18), iVar2 == 0)) {
                uVar11 = 0x40a;
                uVar5 = *(undefined4 *)(iVar13 + 8);
                pcVar8 = "Attribute %s is not allowed on %s\n";
                goto LAB_000af686;
              }
            }
          }
          else {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"element");
            if (((((iVar2 == 0) &&
                  (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute"), iVar2 == 0)) &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000d4b88), iVar2 == 0)) &&
                ((iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"parentRef"), iVar2 == 0 &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"param"), iVar2 == 0)))) &&
               (iVar2 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"define"), iVar2 == 0)) {
              uVar11 = 0x40a;
              uVar5 = *(undefined4 *)(iVar13 + 8);
              pcVar8 = "Attribute %s is not allowed on %s\n";
LAB_000af686:
              FUN_000abf44(param_1,iVar13,uVar11,pcVar8,*(undefined4 *)(iVar1 + 8),uVar5);
            }
          }
        }
        iVar1 = iVar14;
        if (iVar14 == 0) break;
      } while( true );
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"externalRef");
    if (iVar1 != 0) {
      iVar1 = xmlGetProp(iVar13,"ns");
      if (iVar1 == 0) {
        for (iVar14 = *(int *)(iVar13 + 0x14); (iVar14 != 0 && (*(int *)(iVar14 + 4) == 1));
            iVar14 = *(int *)(iVar14 + 0x14)) {
          iVar1 = xmlGetProp(iVar14,"ns");
          if (iVar1 != 0) goto LAB_000af566;
        }
        iVar14 = xmlGetProp(iVar13,&DAT_000c45cc);
        if (iVar14 == 0) {
          FUN_000abf44(param_1,iVar13,0x41c,"xmlRelaxNGParse: externalRef has no href attribute\n",0
                       ,0);
          goto LAB_000af37a;
        }
        iVar2 = xmlParseURI();
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x20) == 0) {
            xmlFreeURI();
            iVar2 = xmlNodeGetBase(*(undefined4 *)(iVar13 + 0x20),iVar13);
            iVar3 = xmlBuildURI(iVar14,iVar2);
            iVar1 = 0;
            if (iVar3 == 0) {
              FUN_000abf44(param_1,iVar13,0x411,"Failed to compute URL for externalRef %s\n",iVar14,
                           0);
              goto LAB_000b0158;
            }
            goto LAB_000af8e8;
          }
          FUN_000abf44(param_1,iVar13,0x411,"Fragment forbidden in URI for externalRef %s\n",iVar14,
                       0);
          goto LAB_000af5b6;
        }
        FUN_000abf44(param_1,iVar13,0x411,"Incorrect URI for externalRef %s\n",iVar14,0);
        goto LAB_000af5bc;
      }
LAB_000af566:
      iVar14 = xmlGetProp(iVar13,&DAT_000c45cc);
      if (iVar14 == 0) {
        FUN_000abf44(param_1,iVar13,0x41c,"xmlRelaxNGParse: externalRef has no href attribute\n",0,0
                    );
        (*xmlFree)(iVar1);
      }
      else {
        iVar2 = xmlParseURI();
        if (iVar2 == 0) {
          FUN_000abf44(param_1,iVar13,0x411,"Incorrect URI for externalRef %s\n",iVar14,0);
          (*xmlFree)(iVar1);
        }
        else {
          if (*(int *)(iVar2 + 0x20) == 0) {
            xmlFreeURI();
            iVar2 = xmlNodeGetBase(*(undefined4 *)(iVar13 + 0x20),iVar13);
            iVar3 = xmlBuildURI(iVar14,iVar2);
            if (iVar3 == 0) {
              FUN_000abf44(param_1,iVar13,0x411,"Failed to compute URL for externalRef %s\n",iVar14,
                           0);
              (*xmlFree)(iVar1);
LAB_000b0158:
              (*xmlFree)(iVar14);
              if (iVar2 != 0) {
                (*xmlFree)(iVar2);
              }
              goto LAB_000af37a;
            }
LAB_000af8e8:
            (*xmlFree)(iVar14);
            if (iVar2 != 0) {
              (*xmlFree)(iVar2);
            }
            if (*(int *)(param_1 + 100) < 1) {
LAB_000afca4:
              iVar14 = xmlReadFile(iVar3,0);
              if (iVar14 == 0) {
                FUN_000abf44(param_1,0,0x429,"xmlRelaxNG: could not load %s\n",iVar3,0);
              }
              else {
                puVar4 = (undefined4 *)(*xmlMalloc)(0x18);
                if (puVar4 == (undefined4 *)0x0) {
                  FUN_000abf44(param_1,iVar14,2,"xmlRelaxNG: allocate memory for doc %s\n",iVar3,0);
                  xmlFreeDoc(iVar14);
                }
                else {
                  *puVar4 = 0;
                  puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  puVar4[4] = 0;
                  puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  puVar4[2] = iVar14;
                  uVar5 = xmlStrdup(iVar3);
                  uVar11 = *(undefined4 *)(param_1 + 0x3c);
                  puVar4[5] = 1;
                  *puVar4 = uVar11;
                  puVar4[1] = uVar5;
                  *(undefined4 **)(param_1 + 0x3c) = puVar4;
                  if (((iVar1 != 0) && (iVar2 = xmlDocGetRootElement(iVar14), iVar2 != 0)) &&
                     (iVar6 = xmlHasProp(), iVar6 == 0)) {
                    xmlSetProp(iVar2,"ns",iVar1);
                  }
                  iVar2 = *(int *)(param_1 + 0x6c);
                  if (iVar2 == 0) {
                    *(undefined4 *)(param_1 + 100) = 0;
                    *(undefined4 *)(param_1 + 0x68) = 4;
                    iVar2 = (*xmlMalloc)(0x10);
                    *(int *)(param_1 + 0x6c) = iVar2;
                    if (iVar2 != 0) goto LAB_000afd24;
LAB_000aff12:
                    FUN_000abeb0(param_1,"adding document\n");
                  }
                  else {
LAB_000afd24:
                    iVar12 = *(int *)(param_1 + 100);
                    iVar6 = *(int *)(param_1 + 0x68);
                    if (iVar6 <= iVar12) {
                      *(int *)(param_1 + 0x68) = iVar6 << 1;
                      iVar2 = (*xmlRealloc)(iVar2,iVar6 << 3);
                      *(int *)(param_1 + 0x6c) = iVar2;
                      if (iVar2 == 0) goto LAB_000aff12;
                      iVar12 = *(int *)(param_1 + 100);
                    }
                    *(undefined4 **)(iVar2 + iVar12 * 4) = puVar4;
                    *(undefined4 **)(param_1 + 0x60) = puVar4;
                    *(int *)(param_1 + 100) = iVar12 + 1;
                  }
                  iVar14 = FUN_000af2e0(param_1,iVar14);
                  if (iVar14 != 0) {
                    iVar14 = *(int *)(param_1 + 100);
                    if (0 < iVar14) {
                      iVar2 = iVar14 + -1;
                      *(int *)(param_1 + 100) = iVar2;
                      if (iVar2 == 0) {
                        iVar6 = *(int *)(param_1 + 0x6c);
                        uVar5 = 0;
                      }
                      else {
                        iVar6 = *(int *)(param_1 + 0x6c);
                        uVar5 = *(undefined4 *)(iVar6 + (iVar14 + 0x3ffffffe) * 4);
                      }
                      *(undefined4 *)(param_1 + 0x60) = uVar5;
                      *(undefined4 *)(iVar6 + iVar2 * 4) = 0;
                    }
                    if (iVar1 != 0) {
                      (*xmlFree)(iVar1);
                    }
                    (*xmlFree)(iVar3);
                    *(undefined4 **)(iVar13 + 0x34) = puVar4;
                    goto LAB_000af4bc;
                  }
                  *(undefined4 *)(param_1 + 0x60) = 0;
                }
              }
            }
            else {
              iVar14 = 0;
              while( true ) {
                iVar2 = iVar14 * 4;
                iVar14 = iVar14 + 1;
                iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + iVar2) + 4),
                                    iVar3);
                if (iVar2 != 0) break;
                if (*(int *)(param_1 + 100) <= iVar14) goto LAB_000afca4;
              }
              FUN_000abf44(param_1,0,0x409,"Detected an externalRef recursion for %s\n",iVar3,0);
            }
            FUN_000abf44(param_1,iVar13,0x408,"Failed to load externalRef %s\n",iVar3,0);
            if (iVar1 != 0) {
              (*xmlFree)(iVar1);
            }
            goto LAB_000af96a;
          }
          FUN_000abf44(param_1,iVar13,0x411,"Fragment forbidden in URI for externalRef %s\n",iVar14,
                       0);
          (*xmlFree)(iVar1);
LAB_000af5b6:
          xmlFreeURI(iVar2);
        }
LAB_000af5bc:
        (*xmlFree)(iVar14);
      }
      goto LAB_000af37a;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"include");
    if (iVar1 != 0) {
      iVar1 = xmlGetProp(iVar13,&DAT_000c45cc);
      if (iVar1 == 0) {
        FUN_000abf44(param_1,iVar13,0x41c,"xmlRelaxNGParse: include has no href attribute\n",0,0);
        goto LAB_000af37a;
      }
      iVar3 = xmlNodeGetBase(*(undefined4 *)(iVar13 + 0x20),iVar13);
      iVar14 = xmlBuildURI(iVar1,iVar3);
      if (iVar14 == 0) {
        FUN_000abf44(param_1,iVar13,0x411,"Failed to compute URL for include %s\n",iVar1,0);
        (*xmlFree)(iVar1);
        if (iVar3 == 0) goto LAB_000af37a;
LAB_000af96a:
        (*xmlFree)(iVar3);
        goto LAB_000af37a;
      }
      (*xmlFree)(iVar1);
      if (iVar3 != 0) {
        (*xmlFree)(iVar3);
      }
      iVar2 = xmlGetProp(iVar13,"ns");
      iVar1 = iVar2;
      if ((iVar2 == 0) && (iVar3 = *(int *)(iVar13 + 0x14), iVar3 != 0)) {
        do {
          if (*(int *)(iVar3 + 4) != 1) break;
          iVar1 = xmlGetProp(iVar3,"ns");
          if (iVar1 != 0) goto LAB_000af7b6;
          iVar3 = *(int *)(iVar3 + 0x14);
        } while (iVar3 != 0);
        iVar1 = iVar2;
      }
LAB_000af7b6:
      iVar2 = 0;
      if (*(int *)(param_1 + 0x74) < 1) {
LAB_000afad6:
        iVar2 = xmlReadFile(iVar14,0);
        if (iVar2 == 0) {
          FUN_000abf44(param_1,iVar13,0x429,"xmlRelaxNG: could not load %s\n",iVar14,0);
        }
        else {
          puVar4 = (undefined4 *)(*xmlMalloc)(0x14);
          if (puVar4 == (undefined4 *)0x0) {
            FUN_000abeb0(param_1,"allocating include\n");
            xmlFreeDoc(iVar2);
          }
          else {
            *puVar4 = 0;
            puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            puVar4[3] = 0;
            puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar4[2] = iVar2;
            uVar5 = xmlStrdup(iVar14);
            *puVar4 = *(undefined4 *)(param_1 + 0x40);
            puVar4[1] = uVar5;
            *(undefined4 **)(param_1 + 0x40) = puVar4;
            if (((iVar1 != 0) && (iVar3 = xmlDocGetRootElement(iVar2), iVar3 != 0)) &&
               (iVar6 = xmlHasProp(), iVar6 == 0)) {
              xmlSetProp(iVar3,"ns",iVar1);
            }
            iVar3 = *(int *)(param_1 + 0x7c);
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x74) = 0;
              *(undefined4 *)(param_1 + 0x78) = 4;
              iVar3 = (*xmlMalloc)(0x10);
              *(int *)(param_1 + 0x7c) = iVar3;
              if (iVar3 != 0) goto LAB_000afb52;
LAB_000afe9e:
              FUN_000abeb0(param_1,"allocating include\n");
            }
            else {
LAB_000afb52:
              iVar12 = *(int *)(param_1 + 0x74);
              iVar6 = *(int *)(param_1 + 0x78);
              if (iVar6 <= iVar12) {
                *(int *)(param_1 + 0x78) = iVar6 << 1;
                iVar3 = (*xmlRealloc)(iVar3,iVar6 << 3);
                *(int *)(param_1 + 0x7c) = iVar3;
                if (iVar3 == 0) goto LAB_000afe9e;
                iVar12 = *(int *)(param_1 + 0x74);
              }
              *(undefined4 **)(iVar3 + iVar12 * 4) = puVar4;
              *(undefined4 **)(param_1 + 0x70) = puVar4;
              *(int *)(param_1 + 0x74) = iVar12 + 1;
            }
            iVar2 = FUN_000af2e0(param_1,iVar2);
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0x70) = 0;
            }
            else {
              iVar2 = *(int *)(param_1 + 0x74);
              if (0 < iVar2) {
                iVar3 = iVar2 + -1;
                *(int *)(param_1 + 0x74) = iVar3;
                if (iVar3 == 0) {
                  iVar6 = *(int *)(param_1 + 0x7c);
                  uVar5 = 0;
                }
                else {
                  iVar6 = *(int *)(param_1 + 0x7c);
                  uVar5 = *(undefined4 *)(iVar6 + (iVar2 + 0x3ffffffe) * 4);
                }
                *(undefined4 *)(param_1 + 0x70) = uVar5;
                *(undefined4 *)(iVar6 + iVar3 * 4) = 0;
              }
              iVar2 = xmlDocGetRootElement();
              if (iVar2 == 0) {
                FUN_000abf44(param_1,iVar13,0x3fe,"xmlRelaxNG: included document is empty %s\n",
                             iVar14,0);
              }
              else {
                if ((((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 4) == 1)) &&
                    (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"grammar"), iVar3 != 0)) &&
                   (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                        "http://relaxng.org/ns/structure/1.0"), iVar3 != 0)) {
                  iVar3 = *(int *)(iVar13 + 0xc);
                  if (iVar3 != 0) {
                    do {
                      if ((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 4) == 1)) {
                        iVar6 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"start");
                        if ((iVar6 == 0) ||
                           (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                                "http://relaxng.org/ns/structure/1.0"), iVar6 == 0))
                        {
                          if (((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 4) == 1)) &&
                             ((iVar6 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"define"), iVar6 != 0
                              && (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                                      "http://relaxng.org/ns/structure/1.0"),
                                 iVar6 != 0)))) {
                            iVar6 = xmlGetProp(iVar3,"name");
                            if (iVar6 == 0) {
                              FUN_000abf44(param_1,iVar13,0x41d,
                                           "xmlRelaxNG: include %s has define without name\n",iVar14
                                           ,0);
                            }
                            else {
                              FUN_000ad558();
                              iVar12 = FUN_000aef40(param_1,*(undefined4 *)(iVar2 + 0xc),iVar6);
                              if (iVar12 == 0) {
                                FUN_000abf44(param_1,iVar13,0x3f5,
                                             "xmlRelaxNG: include %s has a define %s but not the included grammar\n"
                                             ,iVar14,iVar6);
                              }
                              (*xmlFree)(iVar6);
                            }
                          }
                        }
                        else {
                          iVar6 = FUN_000aef40(param_1,*(undefined4 *)(iVar2 + 0xc),0);
                          if (iVar6 == 0) {
                            FUN_000abf44(param_1,iVar13,0x453,
                                         "xmlRelaxNG: include %s has a start but not the included grammar\n"
                                         ,iVar14,0);
                          }
                        }
                      }
                      iVar3 = *(int *)(iVar3 + 0x18);
                    } while (iVar3 != 0);
                  }
                  if (iVar1 != 0) {
                    (*xmlFree)(iVar1);
                  }
                  (*xmlFree)(iVar14);
                  *(undefined4 **)(iVar13 + 0x34) = puVar4;
                  goto LAB_000af4bc;
                }
                FUN_000abf44(param_1,iVar13,0x40e,
                             "xmlRelaxNG: included document %s root is not a grammar\n",iVar14,0);
              }
            }
          }
        }
      }
      else {
        while( true ) {
          iVar3 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x7c) + iVar3) + 4),iVar14
                             );
          if (iVar3 != 0) break;
          if (*(int *)(param_1 + 0x74) <= iVar2) goto LAB_000afad6;
        }
        FUN_000abf44(param_1,0,0x414,"Detected an Include recursion for %s\n",iVar14,0);
      }
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
      }
      FUN_000abf44(param_1,iVar13,0x413,"Failed to load include %s\n",iVar14,0);
      (*xmlFree)(iVar14);
      goto LAB_000af37a;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"element");
    if ((iVar1 != 0) || (iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute"), iVar1 != 0))
    {
      iVar1 = xmlGetProp(iVar13,"name");
      if (iVar1 == 0) goto LAB_000af4bc;
      if (*(int *)(iVar13 + 0xc) == 0) {
        iVar14 = xmlNewChild(iVar13,*(undefined4 *)(iVar13 + 0x24),"name",iVar1);
        if (iVar14 == 0) goto LAB_000afa6a;
LAB_000af868:
        xmlUnsetProp(iVar13,"name");
        (*xmlFree)(iVar1);
        iVar1 = xmlGetProp(iVar13,"ns");
        if (iVar1 == 0) {
LAB_000afab0:
          iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute");
          if (iVar1 != 0) {
            xmlSetProp(iVar14,"ns","");
          }
          goto LAB_000af4bc;
        }
        xmlSetProp(iVar14,"ns",iVar1);
      }
      else {
        iVar14 = xmlNewDocNode(*(undefined4 *)(iVar13 + 0x20),*(undefined4 *)(iVar13 + 0x24),"name",
                               0);
        if (iVar14 != 0) {
          xmlAddPrevSibling(*(undefined4 *)(iVar13 + 0xc),iVar14);
          uVar5 = xmlNewText(iVar1);
          xmlAddChild(iVar14,uVar5);
          goto LAB_000af868;
        }
LAB_000afa6a:
        FUN_000abf44(param_1,iVar13,0x3f0,"Failed to create a name %s element\n",iVar1,0);
        xmlUnsetProp(iVar13,"name");
        (*xmlFree)(iVar1);
        iVar1 = xmlGetProp(iVar13,"ns");
        iVar14 = 0;
        if (iVar1 == 0) goto LAB_000afab0;
      }
      (*xmlFree)(iVar1);
LAB_000af4bc:
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000c9558);
      if (iVar1 != 0) {
        iVar1 = xmlGetProp(iVar13,"ns");
        if (*(int *)(iVar13 + 0xc) != 0) {
          iVar14 = iVar13;
          iVar2 = *(int *)(iVar13 + 0xc);
          do {
            if ((iVar1 != 0) && (iVar3 = xmlHasProp(iVar2,"ns"), iVar3 == 0)) {
              xmlSetProp(iVar2,"ns",iVar1);
            }
            iVar3 = *(int *)(iVar2 + 0x18);
            xmlUnlinkNode(iVar2);
            iVar14 = xmlAddNextSibling(iVar14,iVar2);
            iVar2 = iVar3;
          } while (iVar3 != 0);
        }
        if (iVar1 != 0) {
          (*xmlFree)(iVar1);
        }
        if ((*(int *)(iVar13 + 0x30) != 0) && (*(int *)(iVar13 + 0x14) != 0)) {
          piVar10 = (int *)(*(int *)(iVar13 + 0x14) + 0x30);
          do {
            piVar9 = piVar10;
            piVar10 = (int *)*piVar9;
          } while (piVar10 != (int *)0x0);
          *piVar9 = *(int *)(iVar13 + 0x30);
          *(undefined4 *)(iVar13 + 0x30) = 0;
        }
        goto LAB_000af37a;
      }
      goto LAB_000af4ce;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"name");
    if (((iVar1 != 0) || (iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"nsName"), iVar1 != 0)) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"value"), iVar1 != 0)) {
      iVar1 = xmlHasProp(iVar13,"ns");
      if (iVar1 == 0) {
        for (iVar1 = *(int *)(iVar13 + 0x14); (iVar1 != 0 && (*(int *)(iVar1 + 4) == 1));
            iVar1 = *(int *)(iVar1 + 0x14)) {
          iVar14 = xmlGetProp(iVar1,"ns");
          if (iVar14 != 0) {
            xmlSetProp(iVar13,"ns",iVar14);
            (*xmlFree)(iVar14);
            goto LAB_000af47c;
          }
        }
        xmlSetProp(iVar13,"ns","");
      }
LAB_000af47c:
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"name");
      if ((iVar1 != 0) && (iVar1 = xmlNodeGetContent(iVar13), iVar1 != 0)) {
        iVar14 = xmlSplitQName2(iVar1,local_2c);
        if (iVar14 != 0) {
          iVar2 = xmlSearchNs(*(undefined4 *)(iVar13 + 0x20),iVar13,local_2c[0]);
          if (iVar2 == 0) {
            FUN_000abf44(param_1,iVar13,0x449,"xmlRelaxNGParse: no namespace for prefix %s\n",
                         local_2c[0],0);
          }
          else {
            xmlSetProp(iVar13,"ns",*(undefined4 *)(iVar2 + 8));
            xmlNodeSetContent(iVar13,iVar14);
          }
          (*xmlFree)(iVar14);
          (*xmlFree)(local_2c[0]);
        }
        (*xmlFree)(iVar1);
      }
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"nsName");
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x20) << 0x16 < 0)) {
        FUN_000abf44(param_1,iVar13,0x43d,"Found nsName/except//nsName forbidden construct\n",0,0);
      }
      goto LAB_000af4bc;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"except");
    if ((param_2 == iVar13) || (iVar1 == 0)) {
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"anyName");
      if (iVar1 != 0) {
        if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
          if ((int)(*(uint *)(param_1 + 0x20) << 0x16) < 0) {
            FUN_000abf44(param_1,iVar13,0x43c,"Found nsName/except//anyName forbidden construct\n",0
                         ,0);
          }
        }
        else {
          FUN_000abf44(param_1,iVar13,0x42a,"Found anyName/except//anyName forbidden construct\n",0,
                       0);
        }
      }
      goto LAB_000af4bc;
    }
    if (*(int *)(iVar13 + 0x14) == 0) goto LAB_000af4bc;
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"anyName");
    if (iVar1 == 0) {
      if ((*(int *)(iVar13 + 0x14) == 0) ||
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"nsName"), iVar1 == 0))
      goto LAB_000af4bc;
      uVar7 = *(uint *)(param_1 + 0x20) | 0x200;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x20) | 0x100;
    }
    *(uint *)(param_1 + 0x20) = uVar7;
    FUN_000af320(param_1,iVar13);
    iVar15 = *(int *)(iVar13 + 0x18);
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    if (iVar15 == 0) {
      iVar15 = 0;
      goto LAB_000af398;
    }
    iVar13 = iVar15;
  } while( true );
code_r0x000af70e:
  if (*pcVar8 != '\0') {
    piVar10 = (int *)xmlParseURI();
    if (piVar10 == (int *)0x0) {
      FUN_000abf44(param_1,iVar13,0x41a,"Attribute %s contains invalid URI %s\n",
                   *(undefined4 *)(iVar1 + 8),pcVar8);
    }
    else {
      if (*piVar10 == 0) {
        FUN_000abf44(param_1,iVar13,0x45e,"Attribute %s URI %s is not absolute\n",
                     *(undefined4 *)(iVar1 + 8),pcVar8);
      }
      if (piVar10[8] != 0) {
        FUN_000abf44(param_1,iVar13,0x45d,"Attribute %s URI %s has a fragment ID\n",
                     *(undefined4 *)(iVar1 + 8),pcVar8);
      }
      xmlFreeURI(piVar10);
    }
  }
  (*xmlFree)(pcVar8);
  iVar1 = iVar14;
  goto joined_r0x000af4f8;
LAB_000af4e8:
  iVar13 = iVar1;
  if (iVar15 != 0) {
LAB_000af380:
    xmlUnlinkNode(iVar15);
    xmlFreeNode(iVar15);
    iVar13 = iVar1;
  }
  goto LAB_000af354;
}
