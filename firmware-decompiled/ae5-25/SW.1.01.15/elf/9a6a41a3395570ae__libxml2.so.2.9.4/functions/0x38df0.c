// 功能：实现 xmlStringLenDecodeEntities：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlErrMemory、xmlStringCurrentChar、__xmlParserDebugEntities、__xmlGenericError，使用字符串 "String decoding PE Reference: %.30s "，并访问全局量 LAB_00038fa2，根据条件分支处理。
// 名称：xmlStringLenDecodeEntities
// 地址：0x38df0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 *
xmlStringLenDecodeEntities
          (int *param_1,char *param_2,uint param_3,int param_4,byte param_5,byte param_6,
          byte param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  char *pcVar12;
  code *pcVar13;
  int iVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar18;
  undefined1 *puVar17;
  uint uVar19;
  int iVar20;
  undefined1 *puVar21;
  bool bVar22;
  bool bVar23;
  char *local_48;
  int local_30;
  char *local_2c [2];

  uVar9 = param_3 >> 0x1f;
  if (param_2 == (char *)0x0) {
    uVar9 = 1;
  }
  if (param_1 == (int *)0x0) {
    uVar9 = 1;
  }
  if (uVar9 != 0) {
    return (undefined1 *)0x0;
  }
  if (0x28 < param_1[0x3e]) {
    uVar9 = ((param_1[0x5a] ^ 0x80000U) & 0xfffff) >> 0x13;
    if (0x400 < param_1[0x3e]) {
      uVar9 = 1;
    }
    if (uVar9 != 0) {
      FUN_00035ac8(param_1,0x59);
      return (undefined1 *)0x0;
    }
  }
  puVar1 = (undefined1 *)(*xmlMallocAtomic)(300);
  if (puVar1 == (undefined1 *)0x0) {
    xmlErrMemory(param_1,0);
  }
  else {
    pcVar12 = param_2 + param_3;
    puVar21 = puVar1;
    if (param_2 < pcVar12) {
      uVar9 = xmlStringCurrentChar(param_1,param_2,&local_30);
      if ((((uVar9 != 0) && (uVar9 != param_5)) && (uVar9 != param_6)) && (uVar9 != param_7)) {
        iVar20 = 0;
        uVar19 = 300;
        pcVar5 = param_2;
        if (uVar9 == 0x26) goto LAB_00038fa2;
        do {
          if (uVar9 != 0x25) goto LAB_00038f14;
          if (-1 < param_4 << 0x1e) goto LAB_00038f14;
          piVar3 = (int *)__xmlParserDebugEntities();
          if (*piVar3 != 0) {
            puVar6 = (undefined4 *)__xmlGenericError();
            pcVar13 = (code *)*puVar6;
            puVar6 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar13)(*puVar6,"String decoding PE Reference: %.30s\n",param_2);
          }
          if (param_2 == (char *)0x0) {
LAB_000392c0:
            iVar2 = param_1[0x61];
joined_r0x000392c6:
            if (iVar2 == 0x59) goto LAB_00038eb2;
            FUN_00039a80(param_1,0,0);
          }
          else {
            local_2c[0] = param_2;
            if (*param_2 != '%') goto LAB_000392c0;
            local_2c[0] = param_2 + 1;
            iVar2 = FUN_000370e4(param_1,local_2c);
            if (iVar2 == 0) {
              FUN_00036bac(param_1,0x44,"xmlParseStringPEReference: no name\n");
              param_2 = local_2c[0];
              goto LAB_000392c0;
            }
            if (*local_2c[0] != ';') {
              FUN_00035ac8(param_1,0x17,0);
              (*xmlFree)(iVar2);
              param_2 = local_2c[0];
              goto LAB_000392c0;
            }
            local_2c[0] = local_2c[0] + 1;
            param_1[0x6e] = param_1[0x6e] + 1;
            if ((*param_1 == 0) || (pcVar13 = *(code **)(*param_1 + 0x60), pcVar13 == (code *)0x0))
            {
              if (param_1[0x2b] == -1) {
LAB_000398a8:
                (*xmlFree)(iVar2);
                goto LAB_000392c0;
              }
LAB_0003960c:
              if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
                FUN_00036b28(param_1,0x1a,"PEReference: %%%s; not found\n",iVar2);
              }
              else {
                FUN_00037560(param_1,0x1b,"PEReference: %%%s; not found\n",iVar2,0);
                param_1[0x19] = 0;
              }
              FUN_00039a80(param_1,0,0);
              param_1[0x17] = 1;
              (*xmlFree)(iVar2);
              iVar2 = param_1[0x61];
              param_2 = local_2c[0];
              goto joined_r0x000392c6;
            }
            iVar4 = (*pcVar13)(param_1[1],iVar2);
            if (param_1[0x2b] == -1) goto LAB_000398a8;
            if (iVar4 == 0) goto LAB_0003960c;
            if (1 < *(int *)(iVar4 + 0x30) - 4U) {
              FUN_00037560(param_1,0x1b,"%%%s; is not a parameter entity\n",iVar2,0);
            }
            param_1[0x17] = 1;
            (*xmlFree)(iVar2);
            param_2 = local_2c[0];
            if (param_1[0x61] == 0x59) goto LAB_00038eb2;
            FUN_00039a80(param_1,0,iVar4);
            iVar2 = *(int *)(iVar4 + 0x28);
            param_1[0x6e] = param_1[0x6e] + *(int *)(iVar4 + 0x48) / 2;
            if (iVar2 == 0) {
              if (((param_1[0x5a] & 0x12U) == 0) && (param_1[0x1a] == 0)) {
                FUN_00037560(param_1,0x68,"not validating will not read content for PE entity %s\n",
                             *(undefined4 *)(iVar4 + 8),0);
                iVar2 = *(int *)(iVar4 + 0x28);
              }
              else {
                if (*(int *)(iVar4 + 0x30) == 5 || *(int *)(iVar4 + 0x30) == 2) {
                  piVar3 = (int *)__xmlParserDebugEntities();
                  if (*piVar3 != 0) {
                    puVar6 = (undefined4 *)__xmlGenericError();
                    pcVar13 = (code *)*puVar6;
                    puVar6 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar13)(*puVar6,"Reading %s entity content input\n",
                               *(undefined4 *)(iVar4 + 8));
                  }
                  puVar6 = (undefined4 *)xmlBufferCreate();
                  if (puVar6 == (undefined4 *)0x0) goto LAB_00039982;
                  uVar9 = xmlNewEntityInputStream(param_1,iVar4);
                  if (uVar9 == 0) {
                    FUN_00035ac8(param_1,1,"xmlLoadEntityContent input error");
                    xmlBufferFree(puVar6);
                  }
                  else {
                    iVar2 = xmlPushInput(param_1,uVar9);
                    if (-1 < iVar2) {
                      if ((param_1[0x49] == 0) &&
                         (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                        FUN_00037af0(param_1);
                      }
                      uVar7 = xmlCurrentChar(param_1,local_2c);
                      do {
                        iVar2 = 0;
                        do {
                          uVar8 = param_1[9];
                          if (uVar9 != uVar8) {
                            if ((int)uVar7 < 0x100) {
LAB_000396d8:
                              bVar22 = 0xc < uVar7;
                              bVar23 = uVar7 != 0xd;
                              if (bVar23) {
                                bVar22 = uVar7 != 9;
                              }
                              if (bVar22 && (bVar23 && uVar7 != 10)) {
                                uVar8 = 1;
                              }
                              if (!bVar22 || (!bVar23 || uVar7 == 10)) {
                                uVar8 = 0;
                              }
                              if ((int)uVar7 < 0x20) {
                                uVar8 = uVar8 & 1;
                              }
                              else {
                                uVar8 = 0;
                              }
                            }
                            else {
                              uVar9 = uVar7 - 0x100;
                              bVar23 = 0xd6fe < uVar9;
                              bVar22 = uVar9 == 0xd6ff;
                              if (0xd6ff < uVar9) {
                                bVar23 = 0x1ffc < uVar7 - 0xe000;
                                bVar22 = uVar7 - 0xe000 == 0x1ffd;
                              }
                              if (!bVar23 || bVar22) goto LAB_000395ea;
LAB_000395da:
                              if (uVar7 - 0x10000 < 0x100000) {
                                uVar8 = 0;
                              }
                              else {
                                uVar8 = 1;
                              }
                            }
                            if (uVar8 == 0) {
LAB_000395ea:
                              *(undefined4 *)(iVar4 + 0x28) = *puVar6;
                              *puVar6 = 0;
                              xmlBufferFree(puVar6);
                            }
                            else {
                              FUN_00036aa4(param_1,9,"xmlLoadEntityContent: invalid char value %d\n"
                                           ,uVar7);
                              xmlBufferFree(puVar6);
                            }
                            goto LAB_000395fc;
                          }
                          if (*(uint *)(uVar9 + 0x14) <= *(uint *)(uVar9 + 0x10)) {
                            xmlPopInput(param_1);
                            goto LAB_000395ea;
                          }
                          if ((int)uVar7 < 0x100) {
                            if (1 < uVar7 - 9 && ((int)uVar7 < 0x20 && uVar7 != 0xd)) {
                              uVar8 = 0;
                              goto LAB_000396d8;
                            }
                          }
                          else {
                            uVar8 = uVar7 - 0xe000;
                            bVar23 = 0x1ffc < uVar8;
                            bVar22 = uVar8 == 0x1ffd;
                            if (0x1ffd < uVar8) {
                              bVar23 = 0xd6fe < uVar7 - 0x100;
                              bVar22 = uVar7 - 0x100 == 0xd6ff;
                            }
                            if ((bVar23 && !bVar22) && (0xfffff < uVar7 - 0x10000))
                            goto LAB_000395da;
                          }
                          xmlBufferAdd(puVar6,*(uint *)(uVar9 + 0x10),local_2c[0]);
                          if (iVar2 < 0x65) {
                            iVar2 = iVar2 + 1;
                          }
                          else {
                            if ((param_1[0x49] == 0) &&
                               (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                              FUN_00037af0(param_1);
                            }
                            if (param_1[0x2b] == -1) goto LAB_0003992c;
                            iVar2 = 0;
                          }
                          iVar10 = param_1[9];
                          pcVar5 = *(char **)(iVar10 + 0x10);
                          if (*pcVar5 == '\n') {
                            *(undefined4 *)(iVar10 + 0x20) = 1;
                            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
                          }
                          else {
                            *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + 1;
                          }
                          *(char **)(iVar10 + 0x10) = pcVar5 + (int)local_2c[0];
                          if (pcVar5[(int)local_2c[0]] == '%') {
                            xmlParserHandlePEReference(param_1);
                          }
                          uVar7 = xmlCurrentChar(param_1,local_2c);
                        } while (uVar7 != 0);
                        if ((param_1[0x49] == 0) &&
                           (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                          FUN_00037af0(param_1);
                        }
                        if (param_1[0x2b] == -1) break;
                        uVar7 = xmlCurrentChar(param_1,local_2c);
                      } while( true );
                    }
LAB_0003992c:
                    xmlBufferFree(puVar6);
                  }
                }
                else {
LAB_00039982:
                  FUN_00035ac8(param_1,1,"xmlLoadEntityContent parameter error");
                }
LAB_000395fc:
                iVar2 = *(int *)(iVar4 + 0x28);
              }
            }
            param_1[0x3e] = param_1[0x3e] + 1;
            pcVar5 = (char *)xmlStringDecodeEntities(param_1,iVar2,param_4,0,0,0);
            param_1[0x3e] = param_1[0x3e] + -1;
            if (pcVar5 != (char *)0x0) {
              cVar11 = *pcVar5;
              if (cVar11 == '\0') goto LAB_00039466;
              pcVar15 = pcVar5;
              uVar9 = uVar19;
              goto LAB_0003924a;
            }
          }
          while( true ) {
            if ((((pcVar12 <= param_2) ||
                 (uVar9 = xmlStringCurrentChar(param_1,param_2,&local_30), uVar9 == 0)) ||
                (uVar9 == param_5)) || ((uVar9 == param_6 || (uVar9 == param_7)))) {
              puVar1 = puVar21 + iVar20;
              goto LAB_00038e70;
            }
            pcVar5 = param_2;
            if (uVar9 != 0x26) break;
LAB_00038fa2:
            param_2 = pcVar5;
            if (pcVar5[1] == '#') {
              if (*pcVar5 == '&') {
                uVar9 = (uint)(byte)pcVar5[2];
                if (uVar9 == 0x78) {
                  uVar9 = (uint)(byte)pcVar5[3];
                  if (uVar9 == 0x3b) {
                    param_2 = pcVar5 + 4;
                    goto LAB_000397fe;
                  }
                  uVar7 = 0;
                  uVar8 = 0;
                  param_2 = pcVar5 + 3;
                  while( true ) {
                    if (uVar9 - 0x30 < 10) {
                      uVar8 = (uVar9 + uVar8 * 0x10) - 0x30;
                    }
                    else {
                      iVar2 = uVar9 + uVar8 * 0x10;
                      if (uVar9 - 0x61 < 6) {
                        uVar8 = iVar2 - 0x57;
                      }
                      else {
                        uVar8 = iVar2 - 0x37;
                        if (5 < uVar9 - 0x41) {
                          FUN_00035ac8(param_1,6,0);
                          uVar8 = 0;
                          goto LAB_00039802;
                        }
                      }
                    }
                    uVar9 = (uint)(byte)param_2[1];
                    if (0x10ffff < uVar8) {
                      uVar7 = uVar8;
                    }
                    pcVar5 = param_2;
                    if (uVar9 == 0x3b) break;
                    param_2 = param_2 + 1;
                  }
LAB_000397c8:
                  param_2 = pcVar5 + 2;
                  if (uVar8 < 0x100) {
                    bVar22 = 0xc < uVar8;
                    if (uVar8 != 0xd) {
                      bVar22 = uVar8 != 9;
                    }
                    if (((!bVar22 || (uVar8 == 0xd || uVar8 == 10)) || (0x1f < uVar8)) &&
                       (uVar7 == 0)) {
                      if (uVar8 == 0) goto LAB_000392ea;
                      goto LAB_000397f0;
                    }
                  }
                  else {
                    uVar9 = uVar8 - 0xe000;
                    bVar23 = 0x1ffc < uVar9;
                    bVar22 = uVar9 == 0x1ffd;
                    if (0x1ffd < uVar9) {
                      bVar23 = 0xd6fe < uVar8 - 0x100;
                      bVar22 = uVar8 - 0x100 == 0xd6ff;
                    }
                    if (((!bVar23 || bVar22) || (uVar8 - 0x10000 < 0x100000)) && (uVar7 == 0)) {
LAB_000397f0:
                      iVar2 = xmlCopyCharMultiByte(puVar21 + iVar20);
                      iVar20 = iVar20 + iVar2;
                      goto LAB_000392ea;
                    }
                  }
                }
                else {
                  param_2 = pcVar5 + 2;
                  if (uVar9 != 0x3b) {
                    if (uVar9 - 0x30 < 10) {
                      uVar7 = 0;
                      uVar8 = 0;
                      pcVar5 = param_2;
                      do {
                        iVar2 = uVar8 * 10 + uVar9;
                        uVar9 = (uint)(byte)pcVar5[1];
                        param_2 = pcVar5 + 1;
                        uVar8 = iVar2 - 0x30;
                        if (0x10ffff < uVar8) {
                          uVar7 = uVar8;
                        }
                        if (uVar9 == 0x3b) goto LAB_000397c8;
                        pcVar5 = param_2;
                      } while (uVar9 - 0x30 < 10);
                    }
                    FUN_00035ac8(param_1,7,0);
                    uVar8 = 0;
                    goto LAB_00039802;
                  }
                  param_2 = pcVar5 + 3;
LAB_000397fe:
                  uVar8 = 0;
                }
LAB_00039802:
                FUN_00036aa4(param_1,9,"xmlParseStringCharRef: invalid xmlChar value %d\n",uVar8);
              }
              else {
                FUN_00035ac8(param_1,8,0);
              }
LAB_000392ea:
              if (uVar19 < iVar20 + 100U) {
LAB_00038f3a:
                uVar9 = (uVar19 + 0x32) * 2;
                if ((uVar19 + 0x32) * 2 < uVar19) {
                  pcVar5 = (char *)0x0;
                  goto LAB_000392f8;
                }
                puVar1 = (undefined1 *)(*xmlRealloc)(puVar21,uVar9);
                if (puVar1 == (undefined1 *)0x0) {
                  pcVar5 = (char *)0x0;
                  goto LAB_000392f8;
                }
LAB_00038f62:
                uVar19 = uVar9;
                puVar21 = puVar1;
              }
            }
            else if (param_4 << 0x1f < 0) {
              piVar3 = (int *)__xmlParserDebugEntities();
              if (*piVar3 != 0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar13 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar13)(*puVar6,"String decoding Entity Reference: %.30s\n",pcVar5);
              }
              local_2c[0] = pcVar5;
              if (*pcVar5 == '&') {
                local_2c[0] = pcVar5 + 1;
                iVar2 = FUN_000370e4(param_1,local_2c);
                if (iVar2 == 0) {
                  FUN_00036bac(param_1,0x44,"xmlParseStringEntityRef: no name\n");
                  pcVar5 = local_2c[0];
                  goto LAB_00038e94;
                }
                if (*local_2c[0] != ';') {
                  FUN_00035ac8(param_1,0x17,0);
                  (*xmlFree)(iVar2);
                  pcVar5 = local_2c[0];
                  goto LAB_00038e94;
                }
                local_2c[0] = local_2c[0] + 1;
                if ((-1 < param_1[0x5a] << 0xb) && (iVar4 = xmlGetPredefinedEntity(), iVar4 != 0))
                goto LAB_00039044;
                param_1[0x6e] = param_1[0x6e] + 1;
                if (*param_1 == 0) {
                  iVar4 = param_1[0x2b];
joined_r0x00038e82:
                  if (iVar4 == -1) {
LAB_00038e86:
                    (*xmlFree)(iVar2);
                    goto LAB_00038e94;
                  }
LAB_00039344:
                  if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
                    FUN_00036b28(param_1,0x1a,"Entity \'%s\' not defined\n",iVar2);
                  }
                  else {
                    FUN_000362c8(param_1,0x1b,"Entity \'%s\' not defined\n",iVar2);
                  }
                  FUN_00039a80(param_1,0,0);
                  (*xmlFree)(iVar2);
                  param_2 = local_2c[0];
                  if (param_1[0x61] != 0x59 && param_1[0x61] != 1) goto LAB_0003939c;
                  goto LAB_00038eb2;
                }
                pcVar13 = *(code **)(*param_1 + 0x14);
                if (((pcVar13 == (code *)0x0) || (iVar4 = (*pcVar13)(param_1[1],iVar2), iVar4 == 0))
                   && ((-1 < param_1[0x5a] << 0xb ||
                       (iVar4 = xmlGetPredefinedEntity(iVar2), iVar4 == 0)))) {
                  if (param_1 != (int *)param_1[1]) {
                    iVar4 = param_1[0x2b];
                    goto joined_r0x00038e82;
                  }
                  iVar4 = xmlSAX2GetEntity(param_1,iVar2);
                  iVar10 = param_1[0x2b];
                  if (iVar10 == -1) goto LAB_00038e86;
                  if (iVar4 != 0) goto LAB_00039024;
                  goto LAB_00039344;
                }
                iVar10 = param_1[0x2b];
                if (iVar10 == -1) goto LAB_00038e86;
LAB_00039024:
                iVar14 = *(int *)(iVar4 + 0x30);
                if (iVar14 == 3) {
                  FUN_00036b28(param_1,0x1c,"Entity reference to unparsed entity %s\n",iVar2);
                }
                else if (iVar10 == 0xc && iVar14 == 2) {
                  FUN_00036b28(param_1,0x1d,"Attribute references external entity \'%s\'\n",iVar2);
                }
                else {
                  if ((iVar10 == 0xc) && (*(int *)(iVar4 + 0x28) != 0 && iVar14 != 6)) {
                    iVar10 = xmlStrchr(*(int *)(iVar4 + 0x28),0x3c);
                    if (iVar10 != 0) {
                      FUN_00036b28(param_1,0x26,
                                   "\'<\' in entity \'%s\' is not allowed in attributes values\n",
                                   iVar2);
                      goto LAB_00039044;
                    }
                    iVar14 = *(int *)(iVar4 + 0x30);
                  }
                  if (iVar14 - 4U < 2) {
                    FUN_00036b28(param_1,0x1e,"Attempt to reference the parameter entity \'%s\'\n",
                                 iVar2);
                  }
                }
LAB_00039044:
                (*xmlFree)(iVar2);
                param_2 = local_2c[0];
                if (param_1[0x61] == 0x59 || param_1[0x61] == 1) goto LAB_00038eb2;
                FUN_00039a80(param_1,0,iVar4);
                iVar2 = *(int *)(iVar4 + 0x30);
                param_1[0x6e] = param_1[0x6e] + *(int *)(iVar4 + 0x48) / 2;
                if (iVar2 == 6) {
                  if (*(undefined1 **)(iVar4 + 0x28) == (undefined1 *)0x0) {
                    FUN_00036bac(param_1,1,"predefined entity has no content\n");
                  }
                  else {
                    iVar2 = xmlCopyCharMultiByte(puVar21 + iVar20,**(undefined1 **)(iVar4 + 0x28));
                    iVar20 = iVar20 + iVar2;
                    if (uVar19 < iVar20 + 100U) {
                      uVar9 = (uVar19 + 0x32) * 2;
                      if ((uVar19 + 0x32) * 2 < uVar19) {
                        pcVar5 = (char *)0x0;
                      }
                      else {
                        puVar1 = (undefined1 *)(*xmlRealloc)(puVar21,uVar9);
                        if (puVar1 != (undefined1 *)0x0) goto LAB_00038f62;
                        pcVar5 = (char *)0x0;
                      }
                      goto LAB_000392f8;
                    }
                  }
                }
                else {
                  iVar2 = *(int *)(iVar4 + 0x28);
                  if (iVar2 == 0) {
                    local_48 = (char *)(iVar20 + 1);
                    iVar2 = xmlStrlen(*(undefined4 *)(iVar4 + 8));
                    puVar16 = *(undefined1 **)(iVar4 + 8);
                    puVar21[iVar20] = 0x26;
                    uVar9 = uVar19;
                    puVar1 = puVar21;
                    if (uVar19 < (uint)(iVar20 + 0x65 + iVar2)) {
                      uVar9 = iVar2 + uVar19 * 2 + 100;
                      pcVar5 = (char *)0x0;
                      if (uVar9 < uVar19) goto LAB_000392f8;
                      puVar1 = (undefined1 *)(*xmlRealloc)(puVar21);
                      pcVar5 = (char *)0x0;
                      if (puVar1 == (undefined1 *)0x0) goto LAB_000392f8;
                    }
                    if (0 < iVar2) {
                      puVar21 = puVar1 + iVar20;
                      puVar18 = puVar16;
                      do {
                        puVar17 = puVar18 + 1;
                        puVar21 = puVar21 + 1;
                        *puVar21 = *puVar18;
                        puVar18 = puVar17;
                      } while (puVar17 != puVar16 + iVar2);
                      local_48 = (char *)((int)local_48 + iVar2);
                    }
                    iVar20 = (int)local_48 + 1;
                    puVar1[(int)local_48] = 0x3b;
                    uVar19 = uVar9;
                    puVar21 = puVar1;
                  }
                  else {
                    param_1[0x3e] = param_1[0x3e] + 1;
                    pcVar5 = (char *)xmlStringDecodeEntities(param_1,iVar2,param_4,0,0,0);
                    param_1[0x3e] = param_1[0x3e] + -1;
                    if (param_1[0x61] == 1 || param_1[0x61] == 0x59) goto LAB_00039300;
                    if (pcVar5 != (char *)0x0) {
                      cVar11 = *pcVar5;
                      if (cVar11 != '\0') {
                        local_48 = param_2;
                        pcVar15 = pcVar5;
                        uVar9 = uVar19;
                        do {
                          uVar7 = iVar20 + 0x65;
                          puVar21[iVar20] = cVar11;
                          iVar20 = iVar20 + 1;
                          uVar19 = uVar9;
                          puVar1 = puVar21;
                          if (uVar9 < uVar7) {
                            iVar2 = FUN_00039a80(param_1,iVar20,iVar4,0);
                            if (iVar2 != 0) goto LAB_00039306;
                            uVar19 = (uVar9 + 0x32) * 2;
                            if (((uVar9 + 0x32) * 2 < uVar9) ||
                               (puVar1 = (undefined1 *)(*xmlRealloc)(puVar21),
                               puVar1 == (undefined1 *)0x0)) goto LAB_000392f8;
                          }
                          pcVar15 = pcVar15 + 1;
                          cVar11 = *pcVar15;
                          uVar9 = uVar19;
                          puVar21 = puVar1;
                        } while (cVar11 != '\0');
LAB_00039464:
                        param_2 = local_48;
                        puVar21 = puVar1;
                      }
LAB_00039466:
                      (*xmlFree)(pcVar5);
                    }
                  }
                }
              }
              else {
LAB_00038e94:
                param_2 = pcVar5;
                if (param_1[0x61] == 1 || param_1[0x61] == 0x59) goto LAB_00038eb2;
LAB_0003939c:
                FUN_00039a80(param_1,0,0);
              }
            }
            else {
LAB_00038f14:
              if (local_30 == 1) {
                puVar21[iVar20] = (char)uVar9;
                iVar20 = iVar20 + 1;
              }
              else {
                iVar2 = xmlCopyCharMultiByte(puVar21 + iVar20);
                iVar20 = iVar20 + iVar2;
              }
              param_2 = param_2 + local_30;
              if (uVar19 < iVar20 + 100U) goto LAB_00038f3a;
            }
          }
        } while( true );
      }
    }
LAB_00038e70:
    *puVar1 = 0;
    puVar1 = puVar21;
  }
  return puVar1;
LAB_0003924a:
  uVar7 = iVar20 + 0x65;
  puVar21[iVar20] = cVar11;
  iVar20 = iVar20 + 1;
  uVar19 = uVar9;
  puVar1 = puVar21;
  if (uVar9 < uVar7) {
    iVar2 = FUN_00039a80(param_1,iVar20,iVar4,0);
    if (iVar2 != 0) goto LAB_00039306;
    uVar19 = (uVar9 + 0x32) * 2;
    if (((uVar9 + 0x32) * 2 < uVar9) ||
       (puVar1 = (undefined1 *)(*xmlRealloc)(puVar21), puVar1 == (undefined1 *)0x0)) {
LAB_000392f8:
      xmlErrMemory(param_1,0);
LAB_00039300:
      if (pcVar5 != (char *)0x0) {
LAB_00039306:
        (*xmlFree)(pcVar5);
      }
LAB_00038eb2:
      (*xmlFree)(puVar21);
      return (undefined1 *)0x0;
    }
  }
  pcVar15 = pcVar15 + 1;
  cVar11 = *pcVar15;
  uVar9 = uVar19;
  puVar21 = puVar1;
  local_48 = param_2;
  if (cVar11 == '\0') goto LAB_00039464;
  goto LAB_0003924a;
}
