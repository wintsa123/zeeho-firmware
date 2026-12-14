// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00065ac0、FUN_00065a7a、xmlStrdup、FUN_00065b44、FUN_00065d20，使用字符串 "detected a recursion in %s "，并访问全局量 LAB_000666b8，按多分支选择处理路径。
// 名称：FUN_000665f0
// 地址：0x665f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000665f0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  char *local_74;
  int local_6c;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  char *local_44;
  char *local_40;
  char *local_3c;
  int local_30;
  int *piStack_2c;

  if (param_2 == 0) {
    return -1;
  }
  if (param_3 == 0) {
    return -1;
  }
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar14 = *(int *)(param_2 + 0x48);
  if (iVar14 == 0) {
    local_54 = 0;
    goto LAB_000666b8;
  }
  if (0x28 < param_1[10]) {
    FUN_00065ac0(param_1,0,0x640,"detected a recursion in %s\n",iVar14);
    return -1;
  }
  if (param_1[0xc] == 0) {
    param_1[10] = 0;
    param_1[0xb] = 4;
    iVar1 = (*xmlMalloc)(0x10);
    param_1[0xc] = iVar1;
    if (iVar1 != 0) goto LAB_00066668;
LAB_00066658:
    FUN_00065a7a(param_1,0,"adding URL");
  }
  else {
LAB_00066668:
    iVar1 = param_1[0xb];
    if (iVar1 <= param_1[10]) {
      param_1[0xb] = iVar1 << 1;
      iVar1 = (*xmlRealloc)(param_1[0xc],iVar1 << 3);
      param_1[0xc] = iVar1;
      if (iVar1 == 0) goto LAB_00066658;
    }
    iVar17 = param_1[10];
    iVar1 = param_1[0xc];
    iVar14 = xmlStrdup(iVar14);
    local_54 = param_1[10];
    *(int *)(iVar1 + iVar17 * 4) = iVar14;
    param_1[10] = local_54 + 1;
    param_1[9] = iVar14;
    if (-1 < local_54) {
LAB_000666b8:
      iVar1 = param_1[2];
      iVar14 = FUN_00065b44(param_1,param_3);
      if (iVar14 == 1) {
        FUN_00065d20(param_1,param_3);
      }
      iVar14 = param_3;
LAB_000666d4:
      iVar17 = *(int *)(param_3 + 0x14);
      if (iVar17 != iVar14) {
        iVar19 = *(int *)(iVar14 + 0xc);
        if ((((iVar19 != 0) && (*(int *)(iVar19 + 4) != 0x11)) && (1 < *(int *)(iVar19 + 4) - 0x13U)
            ) || (iVar19 = *(int *)(iVar14 + 0x18), iVar19 != 0)) goto LAB_00066704;
        if (param_3 != iVar14) goto LAB_00066724;
      }
LAB_000666da:
      for (local_68 = iVar1; iVar14 = (local_54 - iVar1) + local_68, local_68 < param_1[2];
          local_68 = local_68 + 1) {
        if (-1 < local_68) {
          iVar17 = local_68 * 4;
          iVar14 = *(int *)(*(int *)(param_1[4] + local_68 * 4) + 0xc);
          if (iVar14 != 0) {
            local_64 = FUN_00065ce0(param_1 + 0xe,iVar14,"href");
            if ((local_64 != 0) || (local_64 = xmlStrdup(&DAT_000befd6), local_64 != 0)) {
              iVar19 = FUN_00065ce0(param_1 + 0xe,iVar14,"parse");
              if ((iVar19 == 0) || (iVar15 = xmlStrEqual(iVar19,&DAT_000a97db), iVar15 != 0)) {
                bVar20 = true;
LAB_00066826:
                iVar15 = xmlNodeGetBase(*param_1,iVar14);
                if (iVar15 == 0) {
                  iVar11 = *(int *)(*param_1 + 0x48);
                }
                else {
                  iVar11 = iVar15;
                }
                local_6c = xmlBuildURI(local_64,iVar11);
                if (local_6c == 0) {
                  iVar11 = xmlURIEscape(iVar15);
                  iVar12 = xmlURIEscape(local_64);
                  local_6c = xmlBuildURI(iVar12,iVar11);
                  if (iVar11 != 0) {
                    (*xmlFree)(iVar11);
                  }
                  if (iVar12 != 0) {
                    (*xmlFree)(iVar12);
                  }
                  if (local_6c != 0) goto LAB_000668cc;
                  FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),0x645,
                               "failed build URL\n",0);
                }
                else {
LAB_000668cc:
                  iVar11 = param_1[0x10];
                  param_1[0x10] = iVar15;
                  if (bVar20) {
                    iVar12 = xmlParseURI(local_6c);
                    if (iVar12 == 0) {
                      iVar12 = *(int *)(param_1[4] + iVar17);
                      goto LAB_000668fa;
                    }
                    pcVar13 = *(char **)(iVar12 + 0x20);
                    if (pcVar13 != (char *)0x0) {
                      *(undefined4 *)(iVar12 + 0x20) = 0;
                    }
                    if (((param_1[4] != 0) && (iVar9 = *(int *)(param_1[4] + iVar17), iVar9 != 0))
                       && (*(int *)(iVar9 + 4) != 0)) {
                      if (pcVar13 != (char *)0x0) {
                        (*xmlFree)(pcVar13);
                      }
                      pcVar13 = (char *)xmlStrdup(*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 4)
                                                 );
                    }
                    local_74 = (char *)xmlSaveUri(iVar12);
                    xmlFreeURI(iVar12);
                    if (local_74 == (char *)0x0) {
                      if (param_1[4] == 0) {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = *(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc);
                      }
                      FUN_00065ac0(param_1,uVar6,0x645,"invalid value URI %s\n",local_6c);
                    }
                    else {
                      if (((*local_74 == '\0') || (*local_74 == '#')) ||
                         ((*param_1 != 0 &&
                          (iVar12 = xmlStrEqual(local_74,*(undefined4 *)(*param_1 + 0x48)),
                          iVar12 != 0)))) {
                        iVar12 = *(int *)(param_1[4] + iVar17);
                        if (pcVar13 == (char *)0x0) {
                          uVar6 = xmlCopyNodeList(*(undefined4 *)(*param_1 + 0xc));
                          *(undefined4 *)(iVar12 + 0x10) = uVar6;
                          goto LAB_00066a4a;
                        }
                        iVar9 = xmlXPtrNewContext(*param_1,*(undefined4 *)(iVar12 + 0xc),0);
                        iVar12 = 0;
LAB_00066dea:
                        if (iVar9 == 0) {
                          FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),
                                       0x64c,"could not create XPointer context\n",0);
                        }
                        else {
                          puVar4 = (undefined4 *)xmlXPtrEval(pcVar13,iVar9);
                          if (puVar4 == (undefined4 *)0x0) {
                            uVar6 = 0x64c;
                            iVar12 = *(int *)(param_1[4] + iVar17);
                            pcVar10 = "XPointer evaluation failed: #%s\n";
LAB_00066e32:
                            FUN_00065ac0(param_1,*(undefined4 *)(iVar12 + 0xc),uVar6,pcVar10,pcVar13
                                        );
                          }
                          else {
                            switch(*puVar4) {
                            case 0:
                            case 2:
                            case 3:
                            case 4:
                            case 5:
                            case 8:
                            case 9:
                              uVar6 = 0x64d;
                              iVar12 = *(int *)(param_1[4] + iVar17);
                              pcVar10 = "XPointer is not a range: #%s\n";
                              goto LAB_00066e32;
                            case 1:
                              if (((int *)puVar4[1] != (int *)0x0) && (0 < *(int *)puVar4[1]))
                              goto switchD_00066e48_caseD_6;
                              break;
                            default:
switchD_00066e48_caseD_6:
                              piVar18 = (int *)puVar4[1];
                              if (piVar18 != (int *)0x0) {
                                local_44 = "XPointer selects unexpected nodes: #%s\n";
                                local_40 = "XPointer selects a namespace: #%s\n";
                                local_3c = "XPointer selects an attribute: #%s\n";
                                for (local_58 = 0; local_58 < *piVar18; local_58 = local_58 + 1) {
                                  iVar14 = *(int *)(piVar18[2] + local_58 * 4);
                                  if (iVar14 != 0) {
                                    switch(*(undefined4 *)(iVar14 + 4)) {
                                    case 2:
                                      pcVar10 = local_3c;
                                      break;
                                    default:
                                      goto switchD_00066f04_caseD_3;
                                    case 10:
                                    case 0xb:
                                    case 0xc:
                                    case 0xe:
                                    case 0xf:
                                    case 0x10:
                                    case 0x11:
                                    case 0x13:
                                    case 0x14:
                                      pcVar10 = local_44;
                                      break;
                                    case 0x12:
                                      pcVar10 = local_40;
                                    }
                                    FUN_00065ac0(param_1,*(undefined4 *)
                                                          (*(int *)(param_1[4] + iVar17) + 0xc),
                                                 0x64d,pcVar10,pcVar13);
                                    *(undefined4 *)(piVar18[2] + local_58 * 4) = 0;
                                  }
switchD_00066f04_caseD_3:
                                }
                              }
                              iVar14 = *(int *)(param_1[4] + iVar17);
                              if (iVar12 == 0) {
                                *(undefined4 **)(iVar14 + 0x1c) = puVar4;
                                *(undefined4 *)(iVar14 + 0x10) = 0;
                              }
                              else {
                                uVar6 = FUN_00066180(param_1,*param_1,iVar12,puVar4);
                                *(undefined4 *)(iVar14 + 0x10) = uVar6;
                                xmlXPathFreeObject(puVar4);
                              }
                              xmlXPathFreeContext(iVar9);
                              (*xmlFree)(pcVar13);
                              if (iVar12 != 0) goto LAB_00066d5e;
                              goto LAB_00066a4a;
                            }
                          }
                          xmlXPathFreeContext(iVar9);
                        }
                        (*xmlFree)(local_74);
                        local_74 = pcVar13;
                        goto LAB_000670c8;
                      }
                      for (iVar9 = 0; iVar9 < param_1[2]; iVar9 = iVar9 + 1) {
                        iVar12 = xmlStrEqual(local_74,**(undefined4 **)(param_1[4] + iVar9 * 4));
                        if ((iVar12 != 0) &&
                           (iVar12 = *(int *)(*(int *)(param_1[4] + iVar9 * 4) + 8), iVar12 != 0))
                        goto LAB_00066c6c;
                      }
                      uVar5 = param_1[0xf];
                      if (pcVar13 != (char *)0x0) {
                        param_1[0xf] = uVar5 | 2;
                      }
                      xmlInitParser();
                      iVar9 = xmlNewParserCtxt();
                      if (iVar9 == 0) {
                        FUN_00065a7a(param_1,0,"cannot allocate parser context");
LAB_00066a0a:
                        param_1[0xf] = uVar5;
                      }
                      else {
                        *(int *)(iVar9 + 0x110) = param_1[0x11];
                        if ((*param_1 != 0) && (*(int *)(*param_1 + 0x50) != 0)) {
                          if (*(int *)(iVar9 + 0x128) != 0) {
                            xmlDictFree();
                          }
                          *(undefined4 *)(iVar9 + 0x128) = *(undefined4 *)(*param_1 + 0x50);
                          xmlDictReference();
                        }
                        xmlCtxtUseOptions(iVar9,param_1[0xf] | 4);
                        iVar12 = xmlLoadExternalEntity(local_74,0,iVar9);
                        if (iVar12 == 0) {
                          xmlFreeParserCtxt();
                          goto LAB_00066a0a;
                        }
                        inputPush(iVar9);
                        if (*(int *)(iVar9 + 0xb4) == 0) {
                          uVar6 = xmlParserGetDirectory(local_74);
                          *(undefined4 *)(iVar9 + 0xb4) = uVar6;
                        }
                        *(uint *)(iVar9 + 0x114) = *(uint *)(iVar9 + 0x114) | 2;
                        xmlParseDocument(iVar9);
                        iVar12 = *(int *)(iVar9 + 8);
                        if (*(int *)(iVar9 + 0xc) == 0) {
                          if (iVar12 != 0) {
                            xmlFreeDoc();
                          }
                          iVar12 = 0;
                          *(undefined4 *)(iVar9 + 8) = 0;
                        }
                        xmlFreeParserCtxt(iVar9);
                        param_1[0xf] = uVar5;
                        if (iVar12 != 0) {
                          uVar6 = *(undefined4 *)(iVar12 + 0x48);
                          *(int *)(*(int *)(param_1[4] + iVar17) + 8) = iVar12;
                          iVar9 = xmlStrEqual(local_74,uVar6);
                          if (iVar9 == 0) {
                            (*xmlFree)(local_74);
                            local_74 = (char *)xmlStrdup(*(undefined4 *)(iVar12 + 0x48));
                          }
                          iVar9 = local_68;
                          do {
                            iVar9 = iVar9 + 1;
                            if (param_1[2] <= iVar9) goto LAB_00066ba8;
                            iVar2 = xmlStrEqual(local_74,**(undefined4 **)(param_1[4] + iVar9 * 4));
                          } while (iVar2 == 0);
                          *(int *)(*(int *)(param_1[4] + iVar17) + 0x18) =
                               *(int *)(*(int *)(param_1[4] + iVar17) + 0x18) + 1;
LAB_00066ba8:
                          if (*(int *)(iVar12 + 0x2c) != 0) {
                            iVar2 = *param_1;
                            iVar9 = *(int *)(iVar2 + 0x2c);
                            if ((iVar9 != 0) ||
                               ((iVar9 = xmlDocGetRootElement(iVar2), iVar9 != 0 &&
                                (iVar9 = xmlCreateIntSubset(iVar2,*(undefined4 *)(iVar9 + 8),0,0),
                                iVar9 != 0)))) {
                              if ((*(int *)(iVar12 + 0x2c) != 0) &&
                                 (iVar3 = *(int *)(*(int *)(iVar12 + 0x2c) + 0x30), iVar3 != 0)) {
                                local_30 = iVar2;
                                piStack_2c = param_1;
                                xmlHashScan(iVar3,&LAB_00066070_1,&local_30);
                              }
                              iVar3 = *(int *)(iVar12 + 0x30);
                              if ((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
                                local_30 = iVar2;
                                piStack_2c = param_1;
                                iVar2 = xmlStrEqual(*(undefined4 *)(iVar9 + 0x34),
                                                    *(undefined4 *)(iVar3 + 0x34));
                                if ((iVar2 == 0) &&
                                   (iVar9 = xmlStrEqual(*(undefined4 *)(iVar9 + 0x38),
                                                        *(undefined4 *)(iVar3 + 0x38)), iVar9 == 0))
                                {
                                  xmlHashScan(*(undefined4 *)(iVar3 + 0x30),&LAB_00066070_1,
                                              &local_30);
                                }
                              }
                            }
                          }
                          iVar9 = xmlXIncludeNewContext(iVar12);
                          if (iVar9 != 0) {
                            *(int *)(iVar9 + 0x44) = param_1[0x11];
                            iVar2 = param_1[3];
                            *(int *)(iVar9 + 8) = param_1[2];
                            *(int *)(iVar9 + 0xc) = iVar2;
                            iVar2 = (*xmlMalloc)(iVar2 << 2);
                            *(int *)(iVar9 + 0x10) = iVar2;
                            if (iVar2 == 0) {
                              FUN_00065a7a(param_1,iVar12,"processing doc");
                              (*xmlFree)(iVar9);
                            }
                            else {
                              iVar2 = param_1[0x10];
                              *(int *)(iVar9 + 0x2c) = param_1[0xb];
                              *(int *)(iVar9 + 0x28) = param_1[10];
                              *(int *)(iVar9 + 0x30) = param_1[0xc];
                              uVar6 = xmlStrdup(iVar2);
                              *(undefined4 *)(iVar9 + 0x40) = uVar6;
                              iVar2 = param_1[2];
                              *(int *)(iVar9 + 4) = iVar2;
                              for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
                                iVar16 = *(int *)(param_1[4] + iVar3 * 4);
                                *(int *)(*(int *)(iVar9 + 0x10) + iVar3 * 4) = iVar16;
                                *(int *)(iVar16 + 0x18) = *(int *)(iVar16 + 0x18) + 1;
                              }
                              *(int *)(iVar9 + 0x3c) = param_1[0xf];
                              uVar6 = xmlDocGetRootElement(iVar12);
                              FUN_000665f0(iVar9,iVar12,uVar6);
                              iVar3 = param_1[2];
                              for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
                                iVar7 = *(int *)(iVar9 + 0x10);
                                iVar16 = *(int *)(iVar7 + iVar2 * 4);
                                *(int *)(iVar16 + 0x18) = *(int *)(iVar16 + 0x18) + -1;
                                *(undefined4 *)(iVar7 + iVar2 * 4) = 0;
                              }
                              param_1[0xc] = *(int *)(iVar9 + 0x30);
                              param_1[0xb] = *(int *)(iVar9 + 0x2c);
                              *(undefined4 *)(iVar9 + 0x28) = 0;
                              *(undefined4 *)(iVar9 + 0x2c) = 0;
                              *(undefined4 *)(iVar9 + 0x30) = 0;
                              xmlXIncludeFreeContext(iVar9);
                            }
                          }
LAB_00066c6c:
                          if (pcVar13 != (char *)0x0) {
                            iVar9 = xmlXPtrNewContext(iVar12,0);
                            goto LAB_00066dea;
                          }
                          iVar9 = *param_1;
                          iVar2 = *(int *)(param_1[4] + iVar17);
                          iVar14 = 0;
                          if (iVar9 == 0) {
                            iVar3 = iVar14;
                          }
                          else {
                            iVar16 = *(int *)(iVar12 + 0xc);
                            iVar3 = 0;
                            if (iVar16 != 0) {
                              iVar7 = 0;
                              do {
                                iVar3 = FUN_00066118(param_1,iVar9,iVar12,iVar16);
                                if (iVar3 != 0) {
                                  if (iVar14 == 0) {
                                    iVar7 = iVar3;
                                    iVar14 = iVar3;
                                  }
                                  else {
                                    *(int *)(iVar7 + 0x18) = iVar3;
                                    *(int *)(iVar3 + 0x1c) = iVar7;
                                    iVar7 = iVar3;
                                  }
                                }
                                iVar16 = *(int *)(iVar16 + 0x18);
                                iVar3 = iVar14;
                              } while (iVar16 != 0);
                            }
                          }
                          *(int *)(iVar2 + 0x10) = iVar3;
LAB_00066d5e:
                          if ((((local_74 != (char *)0x0) &&
                               (iVar14 = xmlStrchr(local_74,0x2f), iVar14 != 0)) &&
                              (-1 < param_1[0xf] << 0xd)) && (-1 < *(int *)(iVar12 + 0x58) << 0xd))
                          {
                            iVar14 = xmlGetNsProp(*(undefined4 *)
                                                   (*(int *)(param_1[4] + iVar17) + 0xc),"base",
                                                  "http://www.w3.org/XML/1998/namespace");
                            if (iVar14 == 0) {
                              iVar14 = xmlBuildRelativeURI(local_74,param_1[0x10]);
                              if (iVar14 == 0) {
                                FUN_00065ac0(param_1,*(undefined4 *)
                                                      (*(int *)(param_1[4] + iVar17) + 0xc),0x645,
                                             "trying to build relative URI from %s\n",local_74);
                                goto LAB_00066a4a;
                              }
                              iVar12 = xmlStrchr(iVar14,0x2f);
                              if (iVar12 != 0) goto LAB_00067556;
                            }
                            else {
LAB_00067556:
                              for (iVar12 = *(int *)(*(int *)(param_1[4] + iVar17) + 0x10);
                                  iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
                                if (*(int *)(iVar12 + 4) == 1) {
                                  iVar9 = xmlNodeGetBase(*(undefined4 *)(iVar12 + 0x20),iVar12);
                                  if (iVar9 == 0) {
                                    xmlNodeSetBase(iVar12,iVar14);
                                  }
                                  else {
                                    iVar2 = xmlStrEqual(iVar9,*(undefined4 *)
                                                               (*(int *)(iVar12 + 0x20) + 0x48));
                                    if (iVar2 == 0) {
                                      iVar2 = xmlGetNsProp(iVar12,"base",
                                                           "http://www.w3.org/XML/1998/namespace");
                                      if (iVar2 != 0) {
                                        iVar3 = xmlBuildURI(iVar2,iVar14);
                                        if (iVar3 == 0) {
                                          FUN_00065ac0(param_1,*(undefined4 *)
                                                                (*(int *)(param_1[4] + iVar17) + 0xc
                                                                ),0x645,
                                                       "trying to rebuild base from %s\n",iVar2);
                                        }
                                        else {
                                          xmlNodeSetBase(iVar12,iVar3);
                                          (*xmlFree)(iVar3);
                                        }
                                        (*xmlFree)(iVar2);
                                      }
                                    }
                                    else {
                                      xmlNodeSetBase(iVar12,iVar14);
                                    }
                                    (*xmlFree)(iVar9);
                                  }
                                }
                              }
                            }
                            (*xmlFree)(iVar14);
                          }
LAB_00066a4a:
                          if (((local_68 < param_1[2]) &&
                              (*(int *)(*(int *)(param_1[4] + iVar17) + 8) != 0)) &&
                             (*(int *)(*(int *)(param_1[4] + iVar17) + 0x18) < 2)) {
                            xmlFreeDoc();
                            *(undefined4 *)(*(int *)(param_1[4] + iVar17) + 8) = 0;
                          }
                          goto LAB_00066a82;
                        }
                      }
                      (*xmlFree)(local_74);
                    }
                    local_74 = pcVar13;
                    if (pcVar13 != (char *)0x0) goto LAB_000670c8;
LAB_0006697a:
                    param_1[0x10] = iVar11;
                    for (iVar14 = *(int *)(iVar14 + 0xc); iVar14 != 0;
                        iVar14 = *(int *)(iVar14 + 0x18)) {
                      if ((((*(int *)(iVar14 + 4) == 1) && (*(int *)(iVar14 + 0x24) != 0)) &&
                          (iVar11 = xmlStrEqual(*(undefined4 *)(iVar14 + 8),"fallback"), iVar11 != 0
                          )) && ((iVar11 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar14 + 0x24) + 8),
                                                       "http://www.w3.org/2003/XInclude"),
                                 iVar11 != 0 ||
                                 (iVar11 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar14 + 0x24) + 8),
                                                       "http://www.w3.org/2001/XInclude"),
                                 iVar11 != 0)))) {
                        if (*(int *)(iVar14 + 0xc) == 0) {
                          iVar14 = *(int *)(param_1[4] + iVar17);
                          *(undefined4 *)(iVar14 + 0x10) = 0;
                          *(undefined4 *)(iVar14 + 0x20) = 1;
                          goto LAB_00066a8a;
                        }
                        iVar11 = xmlXIncludeNewContext(*param_1);
                        if (iVar11 != 0) {
                          *(int *)(iVar11 + 0x44) = param_1[0x11];
                          uVar6 = xmlStrdup(param_1[0x10]);
                          uVar8 = *(undefined4 *)(iVar14 + 0xc);
                          iVar12 = *param_1;
                          *(int *)(iVar11 + 0x3c) = param_1[0xf];
                          *(undefined4 *)(iVar11 + 0x40) = uVar6;
                          uVar5 = FUN_000665f0(iVar11,iVar12,uVar8);
                          if (param_1[0xd] < 1) {
                            uVar5 = uVar5 & (int)uVar5 >> 0x1f;
                          }
                          else {
                            uVar5 = 0xffffffff;
                          }
                          xmlXIncludeFreeContext(iVar11);
                          iVar11 = *(int *)(param_1[4] + iVar17);
                          uVar6 = xmlDocCopyNodeList(*param_1,*(undefined4 *)(iVar14 + 0xc));
                          *(undefined4 *)(iVar11 + 0x10) = uVar6;
                          if (uVar5 == 0) goto LAB_00066a8a;
                        }
                      }
                    }
                    FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),0x644,
                                 "could not load %s, and no fallback was found\n",local_6c);
                  }
                  else {
                    iVar12 = xmlParseURI(local_6c);
                    if (iVar12 == 0) {
                      iVar12 = *(int *)(param_1[4] + iVar17);
LAB_000668fa:
                      FUN_00065ac0(param_1,*(undefined4 *)(iVar12 + 0xc),0x645,
                                   "invalid value URI %s\n",local_6c);
                      goto LAB_0006697a;
                    }
                    if (*(int *)(iVar12 + 0x20) != 0) {
                      FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),
                                   0x646,"fragment identifier forbidden for text: %s\n",
                                   *(int *)(iVar12 + 0x20));
                      xmlFreeURI(iVar12);
                      goto LAB_0006697a;
                    }
                    local_74 = (char *)xmlSaveUri();
                    xmlFreeURI(iVar12);
                    if (local_74 == (char *)0x0) {
                      iVar12 = *(int *)(param_1[4] + iVar17);
                      goto LAB_000668fa;
                    }
                    iVar12 = 0;
                    if (*local_74 == '\0') {
                      FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),
                                   0x647,"text serialization of document not available\n",0);
LAB_000670c8:
                      (*xmlFree)(local_74);
                      goto LAB_0006697a;
                    }
                    for (; iVar12 < param_1[5]; iVar12 = iVar12 + 1) {
                      iVar9 = xmlStrEqual(local_74,*(undefined4 *)(param_1[8] + iVar12 * 4));
                      if (iVar9 != 0) {
                        uVar6 = xmlCopyNode(*(undefined4 *)(param_1[7] + iVar12 * 4),1);
                        goto LAB_000670f0;
                      }
                    }
                    if (((*(int *)(param_1[4] + iVar17) == 0) ||
                        (iVar12 = *(int *)(*(int *)(param_1[4] + iVar17) + 0xc), iVar12 == 0)) ||
                       (iVar12 = xmlGetProp(iVar12,"encoding"), iVar12 == 0)) {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = xmlParseCharEncoding();
                      if (iVar9 == -1) {
                        FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),
                                     0x64a,"encoding %s not supported\n",iVar12);
                        (*xmlFree)(iVar12);
                        goto LAB_000670c8;
                      }
                      (*xmlFree)(iVar12);
                    }
                    iVar12 = xmlParserInputBufferCreateFilename(local_74,iVar9);
                    if (iVar12 == 0) goto LAB_000670c8;
                    uVar6 = xmlNewText(0);
                    while (iVar9 = xmlParserInputBufferRead(iVar12,0x80), 0 < iVar9) {
                      iVar9 = xmlBufferContent(*(undefined4 *)(iVar12 + 0x10));
                      iVar2 = xmlBufferLength(*(undefined4 *)(iVar12 + 0x10));
                      for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + local_30) {
                        iVar16 = xmlStringCurrentChar(0,iVar9 + iVar3,&local_30);
                        if (iVar16 < 0x100) {
                          if ((iVar16 - 9U < 2) || (iVar16 == 0xd)) goto LAB_00067302;
                          if (iVar16 < 0x20) {
                            bVar20 = true;
                          }
                          else {
                            bVar20 = false;
                          }
                        }
                        else if ((iVar16 - 0x100U < 0xd700) || (iVar16 - 0xe000U < 0x1ffe)) {
LAB_00067302:
                          bVar20 = false;
                        }
                        else {
                          bVar20 = 0xfffff < iVar16 - 0x10000U;
                        }
                        if (bVar20) {
                          FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),
                                       0x648,"%s contains invalid char\n",local_74);
                          xmlFreeParserInputBuffer(iVar12);
                          goto LAB_000670c8;
                        }
                        xmlNodeAddContentLen(uVar6,iVar9 + iVar3,local_30);
                      }
                      xmlBufferShrink(*(undefined4 *)(iVar12 + 0x10),iVar2);
                    }
                    xmlFreeParserInputBuffer(iVar12);
                    if (param_1[6] == 0) {
                      param_1[6] = 4;
                      iVar14 = (*xmlMalloc)(0x10);
                      param_1[7] = iVar14;
                      if (iVar14 != 0) {
                        iVar14 = (*xmlMalloc)(param_1[6] << 2,iVar14);
                        param_1[8] = iVar14;
                        if (iVar14 != 0) goto LAB_0006732c;
                      }
LAB_00067214:
                      FUN_00065a7a(param_1,0,"processing text");
                    }
                    else {
LAB_0006732c:
                      iVar14 = param_1[6];
                      if (iVar14 <= param_1[5]) {
                        param_1[6] = iVar14 << 1;
                        iVar14 = (*xmlRealloc)(param_1[7],iVar14 << 3);
                        param_1[7] = iVar14;
                        if (iVar14 != 0) {
                          iVar14 = (*xmlRealloc)(param_1[8],param_1[6] << 2);
                          param_1[8] = iVar14;
                          if (iVar14 != 0) goto LAB_00067374;
                        }
                        goto LAB_00067214;
                      }
LAB_00067374:
                      iVar12 = param_1[5];
                      iVar9 = param_1[8];
                      *(undefined4 *)(param_1[7] + iVar12 * 4) = uVar6;
                      uVar8 = xmlStrdup(local_74,iVar14);
                      iVar14 = param_1[5];
                      *(undefined4 *)(iVar9 + iVar12 * 4) = uVar8;
                      param_1[5] = iVar14 + 1;
                    }
LAB_000670f0:
                    *(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0x10) = uVar6;
LAB_00066a82:
                    (*xmlFree)(local_74);
                    param_1[0x10] = iVar11;
                  }
LAB_00066a8a:
                  (*xmlFree)(local_6c);
                }
                if (iVar19 != 0) {
                  (*xmlFree)(iVar19);
                }
                (*xmlFree)(local_64);
                if (iVar15 == 0) goto LAB_000667dc;
              }
              else {
                iVar15 = xmlStrEqual(iVar19,"text");
                bVar20 = false;
                if (iVar15 != 0) goto LAB_00066826;
                FUN_00065ac0(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar17) + 0xc),0x641,
                             "invalid value %s for \'parse\'\n",iVar19);
                (*xmlFree)(local_64);
                iVar15 = iVar19;
              }
              (*xmlFree)(iVar15);
            }
          }
        }
LAB_000667dc:
      }
      iVar1 = param_1[1];
      local_74 = "failed to build node\n";
      do {
        if (param_1[2] <= iVar1) {
          if (*(int *)(param_2 + 0x48) == 0) {
            return iVar14;
          }
          FUN_00065a08(param_1);
          return iVar14;
        }
        iVar19 = iVar1 * 4;
        iVar17 = *(int *)(param_1[4] + iVar1 * 4);
        if ((((*(int *)(iVar17 + 0x10) != 0) || (*(int *)(iVar17 + 0x1c) != 0)) ||
            (*(int *)(iVar17 + 0x20) != 0)) &&
           ((-1 < iVar1 && (iVar15 = *(int *)(iVar17 + 0xc), iVar15 != 0)))) {
          if ((*(int *)(iVar17 + 0x10) == 0) && (*(int *)(iVar17 + 0x1c) != 0)) {
            uVar6 = FUN_00066180(param_1,*param_1);
            iVar11 = *(int *)(param_1[4] + iVar19);
            *(undefined4 *)(iVar17 + 0x10) = uVar6;
            xmlXPathFreeObject(*(undefined4 *)(iVar11 + 0x1c));
            *(undefined4 *)(*(int *)(param_1[4] + iVar19) + 0x1c) = 0;
          }
          iVar11 = *(int *)(param_1[4] + iVar19);
          iVar17 = *(int *)(iVar11 + 0x10);
          *(undefined4 *)(iVar11 + 0x10) = 0;
          if ((*(int *)(iVar15 + 0x14) == 0) || (*(int *)(*(int *)(iVar15 + 0x14) + 4) == 1)) {
LAB_000674bc:
            if ((param_1[0xf] & 0x8000U) == 0) {
              *(undefined4 *)(iVar15 + 4) = 0x13;
              iVar11 = xmlNewDocNode(*(undefined4 *)(iVar15 + 0x20),*(undefined4 *)(iVar15 + 0x24),
                                     *(undefined4 *)(iVar15 + 8));
              if (iVar11 == 0) {
                uVar6 = 0x649;
                iVar11 = *(int *)(param_1[4] + iVar19);
                pcVar13 = local_74;
                goto LAB_00067504;
              }
              *(undefined4 *)(iVar11 + 4) = 0x14;
              xmlAddNextSibling(iVar15,iVar11);
              while (iVar17 != 0) {
                iVar19 = *(int *)(iVar17 + 0x18);
                xmlAddPrevSibling(iVar11,iVar17);
                iVar17 = iVar19;
              }
            }
            else {
              while (iVar17 != 0) {
                iVar19 = *(int *)(iVar17 + 0x18);
                xmlAddPrevSibling(iVar15,iVar17);
                iVar17 = iVar19;
              }
              xmlUnlinkNode(iVar15);
              xmlFreeNode(iVar15);
            }
          }
          else {
            iVar9 = 0;
            iVar12 = iVar17;
            while (iVar12 != 0) {
              piVar18 = (int *)(iVar12 + 4);
              iVar12 = *(int *)(iVar12 + 0x18);
              if (*piVar18 == 1) {
                iVar9 = iVar9 + 1;
              }
            }
            if (iVar9 < 2) goto LAB_000674bc;
            uVar6 = 0x64b;
            pcVar13 = "XInclude error: would result in multiple root nodes\n";
LAB_00067504:
            FUN_00065ac0(param_1,*(undefined4 *)(iVar11 + 0xc),uVar6,pcVar13,0);
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return -1;
LAB_00066724:
  do {
    iVar14 = *(int *)(iVar14 + 0x14);
    if (iVar14 == 0) goto LAB_000666da;
    if (iVar17 == iVar14) {
      iVar14 = iVar17;
      goto LAB_000666d4;
    }
    iVar19 = *(int *)(iVar14 + 0x18);
  } while (iVar19 == 0);
LAB_00066704:
  iVar17 = FUN_00065b44(param_1,iVar19);
  iVar14 = iVar19;
  if (iVar17 != 0) {
    FUN_00065d20(param_1,iVar19);
  }
  goto LAB_000666d4;
}
