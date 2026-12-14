// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputGrow、FUN_00037b98、FUN_00040160、FUN_00036bac、xmlSkipBlankChars，使用字符串 "StartTag: invalid element name "，并访问全局量 LAB_000403ea，根据条件分支处理。
// 名称：FUN_000402dc
// 地址：0x402dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000402dc(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  byte *__dest;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  byte *pbVar24;
  undefined8 uVar25;
  int local_84;
  uint local_80;
  int *local_7c;
  int local_70;
  int local_68;
  int local_60;
  int local_54;
  int local_38;
  byte *local_34;
  size_t local_30;
  int local_2c [2];

  iVar5 = param_1[9];
  pcVar17 = *(char **)(iVar5 + 0x10);
  if (*pcVar17 == '<') {
    local_7c = (int *)param_1[0x4b];
    local_68 = param_1[0x4c];
    pcVar13 = pcVar17 + 1;
    iVar8 = param_1[0x32];
    iVar18 = param_1[0x52];
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    *(char **)(iVar5 + 0x10) = pcVar13;
    param_1[0x32] = iVar8 + 1;
    if (pcVar17[1] == '\0') {
      xmlParserInputGrow(iVar5,0xfa);
      iVar5 = param_1[9];
      pcVar13 = *(char **)(iVar5 + 0x10);
    }
    iVar8 = *(int *)(iVar5 + 0xc);
    do {
      iVar19 = (int)pcVar13 - iVar8;
      if (((param_1[0x49] == 0) && (500 < iVar19)) && (*(int *)(iVar5 + 0x14) - (int)pcVar13 < 500))
      {
        FUN_00037b98(param_1);
        iVar5 = param_1[9];
        iVar8 = *(int *)(iVar5 + 0xc);
        iVar19 = *(int *)(iVar5 + 0x10) - iVar8;
      }
      uVar14 = *(undefined4 *)(iVar5 + 0x1c);
      iVar21 = param_1[10];
      uVar15 = *(undefined4 *)(iVar5 + 0x20);
      param_1[0x52] = iVar18;
      iVar5 = FUN_00040160(param_1,&local_38);
      if (iVar5 == 0) {
        FUN_00036bac(param_1,0x44,"StartTag: invalid element name\n");
        return 0;
      }
      *param_4 = (*(int *)(param_1[9] + 0x10) - *(int *)(param_1[9] + 0xc)) - iVar19;
      xmlSkipBlankChars(param_1);
      if (param_1[0x49] == 0) {
        iVar16 = param_1[9];
        if (*(int *)(iVar16 + 0x14) - *(int *)(iVar16 + 0x10) < 0xfa) {
          FUN_00037af0(param_1);
          iVar16 = param_1[9];
          goto LAB_000403ea;
        }
        iVar9 = *(int *)(iVar16 + 0xc);
      }
      else {
        iVar16 = param_1[9];
LAB_000403ea:
        iVar9 = *(int *)(iVar16 + 0xc);
      }
      if (iVar9 == iVar8) {
        if (param_1[10] != iVar21) goto LAB_000403f8;
        pbVar10 = *(byte **)(iVar16 + 0x10);
        uVar11 = (uint)*pbVar10;
        if (uVar11 == 0x3e) {
          iVar8 = param_1[0x57];
          if (iVar8 == 0) {
            local_80 = 0;
            local_84 = 0;
            local_70 = 0;
            bVar4 = false;
            local_54 = 0;
            goto LAB_00040762;
          }
          bVar4 = false;
          local_80 = 0;
          local_54 = 0;
          local_70 = 0;
LAB_00040652:
          piVar7 = (int *)xmlHashLookup2(iVar8,iVar5,local_38);
          if ((piVar7 != (int *)0x0) && (iVar8 = *piVar7, 0 < iVar8)) {
            local_84 = 0;
            iVar18 = 0;
            uVar11 = local_80;
            piVar22 = piVar7;
            goto LAB_00040688;
          }
          local_84 = 0;
          goto LAB_000406de;
        }
        bVar4 = false;
        local_54 = 0;
        local_80 = 0;
        local_70 = 0;
LAB_0004043a:
        iVar9 = local_38;
        if (uVar11 == 0x2f) {
          if (pbVar10[1] != 0x3e) goto LAB_00040466;
          goto LAB_00040642;
        }
        if (1 < uVar11 - 9 && (uVar11 < 0x20 && uVar11 != 0xd)) goto LAB_00040642;
LAB_00040466:
        if (param_1[0x2b] == -1) goto LAB_00040642;
        iVar23 = *(int *)(iVar16 + 0x24);
        local_30 = 0xffffffff;
        local_2c[0] = 0;
        if ((param_1[0x49] != 0) || (0xf9 < *(int *)(iVar16 + 0x14) - (int)pbVar10)) {
          pbVar6 = (byte *)FUN_00040160(param_1,&local_34);
          if (pbVar6 != (byte *)0x0) goto LAB_000404a2;
LAB_0004098e:
          FUN_00036bac(param_1,0x44,"error parsing attribute name\n");
          __dest = pbVar6;
          goto LAB_00040506;
        }
        FUN_00037af0(param_1);
        pbVar6 = (byte *)FUN_00040160(param_1,&local_34);
        if (pbVar6 == (byte *)0x0) goto LAB_0004098e;
LAB_000404a2:
        if ((param_1[0x58] == 0) ||
           (iVar16 = xmlHashQLookup2(param_1[0x58],iVar9,iVar5,local_34,pbVar6), iVar16 == 0)) {
          xmlSkipBlankChars(param_1);
          if (**(char **)(param_1[9] + 0x10) == '=') {
            xmlNextChar(param_1);
            xmlSkipBlankChars(param_1);
            __dest = (byte *)FUN_0003b3b0(param_1,&local_30,local_2c,0);
            goto LAB_000404f4;
          }
LAB_000408be:
          FUN_00036b28(param_1,0x29,"Specification mandate value for attribute %s\n",pbVar6);
          pbVar6 = (byte *)0x0;
          __dest = (byte *)0x0;
        }
        else {
          xmlSkipBlankChars(param_1);
          if (**(char **)(param_1[9] + 0x10) != '=') goto LAB_000408be;
          xmlNextChar(param_1);
          xmlSkipBlankChars(param_1);
          __dest = (byte *)FUN_0003b3b0(param_1,&local_30,local_2c,1);
          if (((local_2c[0] != 0) && (__dest != (byte *)0x0)) && (0 < (int)local_30)) {
            bVar12 = *__dest;
            pbVar24 = __dest;
            if (bVar12 == 0x20) {
              iVar16 = 0;
              do {
                pbVar24 = pbVar24 + 1;
                bVar12 = *pbVar24;
                iVar16 = iVar16 + 1;
              } while (bVar12 == 0x20);
              if (bVar12 != 0) goto LAB_00040bdc;
LAB_00040c7c:
              local_30 = local_30 - iVar16;
              memmove(__dest,__dest + iVar16,local_30 + 1);
            }
            else {
              iVar16 = 0;
              if (bVar12 != 0) {
LAB_00040bdc:
                do {
                  pbVar24 = pbVar24 + 1;
                  if ((bVar12 == 0x20) && ((*pbVar24 & 0xdf) == 0)) {
                    pbVar24 = (byte *)xmlStrndup(__dest + iVar16,(local_30 - iVar16) + 1);
                    if (pbVar24 == (byte *)0x0) {
                      xmlErrMemory(param_1);
                    }
                    else {
                      FUN_00036824();
                      local_30 = strlen((char *)pbVar24);
                      if (pbVar24 != __dest) {
                        (*xmlFree)(__dest);
                        __dest = pbVar24;
                      }
                    }
                    goto LAB_000404f4;
                  }
                  bVar12 = *pbVar24;
                } while (bVar12 != 0);
                if (iVar16 != 0) goto LAB_00040c7c;
              }
            }
          }
LAB_000404f4:
          param_1[0x2b] = 7;
          if (local_34 == (byte *)param_1[0x4e]) {
            if (param_1[0x43] == 0) {
              iVar16 = xmlStrEqual(pbVar6,"space");
              if (iVar16 != 0) goto LAB_0004091e;
            }
            else {
              iVar16 = xmlStrEqual(pbVar6,"lang");
              if (iVar16 == 0) {
                iVar16 = xmlStrEqual(pbVar6,"space");
                if (iVar16 == 0) goto LAB_00040506;
LAB_0004091e:
                local_60 = xmlStrndup(__dest,local_30);
                iVar16 = xmlStrEqual(local_60,"default");
                if (iVar16 == 0) {
                  iVar16 = xmlStrEqual(local_60,"preserve");
                  if (iVar16 == 0) {
                    FUN_00037560(param_1,0x66,
                                 "Invalid value \"%s\" for xml:space : \"default\" or \"preserve\" expected\n"
                                 ,local_60,0);
                  }
                  else {
                    *(undefined4 *)param_1[0x3a] = 1;
                  }
                }
                else {
                  *(undefined4 *)param_1[0x3a] = 0;
                }
              }
              else {
                local_60 = xmlStrndup(__dest,local_30);
                iVar16 = xmlCheckLanguageID();
                if (iVar16 == 0) {
                  FUN_00037560(param_1,0x62,"Malformed value for xml:lang : %s\n",local_60,0);
                }
                iVar16 = xmlStrEqual(pbVar6,"space");
                if (iVar16 != 0) goto LAB_0004091e;
              }
              if (local_60 != 0) {
                (*xmlFree)(local_60);
              }
            }
          }
        }
LAB_00040506:
        if ((*(int *)(param_1[9] + 0xc) == iVar8) && (param_1[10] == iVar21)) {
          if (pbVar6 != (byte *)0x0) {
            if (__dest == (byte *)0x0) goto LAB_000405a6;
            if ((int)local_30 < 0) {
              local_30 = xmlStrlen(__dest);
            }
            if (((byte *)param_1[0x4f] != pbVar6) || (local_34 != (byte *)0x0)) {
              if ((byte *)param_1[0x4f] != local_34) {
                if ((local_7c == (int *)0x0) || (local_68 <= (int)(local_80 + 4))) {
                  iVar16 = FUN_00035a30(param_1);
                  if (iVar16 < 0) goto LAB_00040848;
                  local_68 = param_1[0x4c];
                  local_7c = (int *)param_1[0x4b];
                }
                local_60 = local_80 + 4;
                *(int *)(param_1[0x55] + local_70 * 4) = local_2c[0];
                if (local_2c[0] != 0) {
                  bVar4 = true;
                }
                local_7c[local_80] = (int)pbVar6;
                local_7c[local_80 + 3] = (int)__dest;
                __dest = __dest + local_30;
                local_7c[local_80 + 2] = 0;
                local_7c[local_80 + 1] = (int)local_34;
                local_7c[local_60] = (int)__dest;
                local_70 = local_70 + 1;
                local_80 = local_80 + 5;
                goto LAB_000405a6;
              }
              pcVar17 = (char *)xmlDictLookup(param_1[0x4a],__dest,local_30);
              if ((byte *)param_1[0x4e] == pbVar6) {
                if ((char *)param_1[0x50] != pcVar17) {
                  pcVar17 = "xml namespace prefix mapped to wrong URI\n";
                  goto LAB_00040e98;
                }
              }
              else {
                if ((char *)param_1[0x50] == pcVar17) {
                  pcVar17 = "xml namespace URI mapped to wrong prefix\n";
                }
                else if ((byte *)param_1[0x4f] == pbVar6) {
                  pcVar17 = "redefinition of the xmlns prefix is forbidden\n";
                }
                else {
                  if ((local_30 != 0x1d) ||
                     (iVar16 = xmlStrEqual(pcVar17,"http://www.w3.org/2000/xmlns/"), iVar16 == 0)) {
                    if ((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) {
                      FUN_00036314(param_1,200,"xmlns:%s: Empty XML namespace is not allowed\n",
                                   pbVar6,0,0);
                    }
                    else {
                      piVar7 = (int *)xmlParseURI(pcVar17);
                      if (piVar7 == (int *)0x0) {
                        FUN_00036314(param_1,99,"xmlns:%s: \'%s\' is not a valid URI\n",pbVar6,
                                     pcVar17,0);
                      }
                      else {
                        if ((param_1[0x43] != 0) && (*piVar7 == 0)) {
                          FUN_0003750c(param_1,100,"xmlns:%s: URI %s is not absolute\n",pbVar6,
                                       pcVar17,0);
                        }
                        xmlFreeURI(piVar7);
                      }
                      if (local_54 != 0) {
                        iVar16 = 1;
                        iVar9 = param_1[0x54] + param_1[0x52] * 4;
                        do {
                          puVar1 = (undefined4 *)(iVar9 + -8);
                          iVar16 = iVar16 + 1;
                          iVar9 = iVar9 + -8;
                          if ((byte *)*puVar1 == pbVar6) {
                            FUN_000363a0(param_1,local_34,pbVar6);
                            goto LAB_00040aec;
                          }
                        } while (iVar16 <= local_54);
                      }
                      iVar16 = FUN_0003593c(param_1,pbVar6,pcVar17);
                      if (0 < iVar16) {
                        local_54 = local_54 + 1;
                      }
                    }
                    goto LAB_00040aec;
                  }
                  pcVar17 = "reuse of the xmlns namespace name is forbidden\n";
                }
LAB_00040e98:
                FUN_00036314(param_1,200,pcVar17,0,0,0);
              }
LAB_00040aec:
              if (local_2c[0] != 0) {
                (*xmlFree)(__dest);
              }
              cVar3 = **(char **)(param_1[9] + 0x10);
              if (cVar3 == '>') goto LAB_00040642;
              if (cVar3 == '/') {
                if ((*(char **)(param_1[9] + 0x10))[1] == '>') goto LAB_000408a4;
              }
              else if (((byte)(cVar3 - 9) < 0x18) &&
                      ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0))
              goto LAB_00040b28;
              FUN_00036bac(param_1,0x41,"attributes construct error\n");
              goto LAB_000408a4;
            }
            pcVar17 = (char *)xmlDictLookup(param_1[0x4a],__dest,local_30);
            if (pcVar17 == (char *)0x0) {
              xmlErrMemory(param_1,"dictionary allocation failure");
              if (local_2c[0] == 0) {
                return 0;
              }
              (*xmlFree)(__dest);
              return 0;
            }
            if (*pcVar17 == '\0') {
LAB_00040c42:
              if (local_54 != 0) {
                iVar16 = 1;
                iVar9 = param_1[0x54] + param_1[0x52] * 4;
                do {
                  piVar7 = (int *)(iVar9 + -8);
                  iVar16 = iVar16 + 1;
                  iVar9 = iVar9 + -8;
                  if (*piVar7 == 0) {
                    FUN_000363a0(param_1,0,pbVar6);
                    goto LAB_00040a44;
                  }
                } while (iVar16 <= local_54);
              }
              iVar16 = FUN_0003593c(param_1,0,pcVar17);
              if (0 < iVar16) {
                local_54 = local_54 + 1;
              }
            }
            else {
              piVar7 = (int *)xmlParseURI();
              if (piVar7 == (int *)0x0) {
                FUN_00036314(param_1,99,"xmlns: \'%s\' is not a valid URI\n",pcVar17,0,0);
              }
              else {
                if (*piVar7 == 0) {
                  FUN_0003750c(param_1,100,"xmlns: URI %s is not absolute\n",pcVar17,0,0);
                }
                xmlFreeURI(piVar7);
              }
              if ((char *)param_1[0x50] == pcVar17) {
                if ((byte *)param_1[0x4e] == pbVar6) goto LAB_00040a44;
                pcVar17 = "xml namespace URI cannot be the default namespace\n";
              }
              else {
                if ((local_30 != 0x1d) ||
                   (iVar16 = xmlStrEqual(pcVar17,"http://www.w3.org/2000/xmlns/"), iVar16 == 0))
                goto LAB_00040c42;
                pcVar17 = "reuse of the xmlns namespace name is forbidden\n";
              }
              FUN_00036314(param_1,200,pcVar17,0,0,0);
            }
LAB_00040a44:
            if (local_2c[0] != 0) {
              (*xmlFree)(__dest);
            }
            cVar3 = **(char **)(param_1[9] + 0x10);
            if (cVar3 == '>') goto LAB_00040642;
            if (cVar3 == '/') {
              if ((*(char **)(param_1[9] + 0x10))[1] != '>') goto LAB_00040a82;
              goto LAB_000408a4;
            }
            if ((0x17 < (byte)(cVar3 - 9)) ||
               (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f))) {
LAB_00040a82:
              FUN_00036bac(param_1,0x41,"attributes construct error\n");
              goto LAB_000408a4;
            }
LAB_00040b28:
            xmlSkipBlankChars(param_1);
            iVar16 = param_1[9];
            if (*(int *)(iVar16 + 0xc) == iVar8) {
              iVar9 = param_1[10];
joined_r0x00040630:
              if (iVar9 == iVar21) goto LAB_00040634;
            }
            goto LAB_00040b46;
          }
          if (__dest != (byte *)0x0) {
LAB_00040848:
            if (__dest[local_30] == 0) {
              (*xmlFree)(__dest);
            }
          }
LAB_000405a6:
          if ((param_1[0x49] == 0) &&
             (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
            FUN_00037af0(param_1);
          }
          if (param_1[0x2b] == -1) goto LAB_00040642;
          if ((*(int *)(param_1[9] + 0xc) == iVar8) && (param_1[10] == iVar21)) {
            pcVar17 = *(char **)(param_1[9] + 0x10);
            cVar3 = *pcVar17;
            if (cVar3 == '>') goto LAB_00040642;
            if (cVar3 == '/') {
              if (pcVar17[1] != '>') goto LAB_00040896;
            }
            else if (((byte)(cVar3 - 9) < 0x18) &&
                    ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0)) {
              xmlSkipBlankChars(param_1);
              iVar16 = param_1[9];
              if ((*(int *)(iVar16 + 0x24) != iVar23) ||
                 (*(byte **)(iVar16 + 0x10) != pbVar10 ||
                  (pbVar6 != (byte *)0x0 || __dest != (byte *)0x0))) {
                if ((param_1[0x49] == 0) &&
                   (*(int *)(iVar16 + 0x14) - *(int *)(iVar16 + 0x10) < 0xfa)) {
                  FUN_00037af0(param_1);
                  iVar16 = param_1[9];
                }
                if (*(int *)(iVar16 + 0xc) == iVar8) {
                  iVar9 = param_1[10];
                  goto joined_r0x00040630;
                }
                goto LAB_00040b46;
              }
              FUN_00035ac8(param_1,1,"xmlParseStartTag: problem parsing attributes\n");
            }
            else {
LAB_00040896:
              FUN_00036bac(param_1,0x41,"attributes construct error\n");
            }
LAB_000408a4:
            iVar8 = param_1[0x57];
            if (iVar8 == 0) goto LAB_000408ae;
            goto LAB_00040652;
          }
        }
        else if ((__dest != (byte *)0x0) && (local_2c[0] != 0)) {
          (*xmlFree)(__dest);
        }
LAB_00040b46:
        if ((bVar4) && (local_70 != 0)) {
          iVar5 = 0;
          do {
            iVar8 = iVar5 * 5;
            piVar7 = (int *)(param_1[0x55] + iVar5);
            iVar5 = iVar5 + 4;
            if ((*piVar7 != 0) && (*(int *)((int)local_7c + iVar8 + 0xc) != 0)) {
              (*xmlFree)();
            }
          } while (iVar5 != local_70 * 4);
        }
      }
      if (param_1[10] != iVar21) {
LAB_000403f8:
        FUN_00036bac(param_1,0x5a,"Start tag doesn\'t start and stop in the same entity\n");
        return 0;
      }
      iVar5 = param_1[9];
      iVar21 = param_1[3];
      iVar8 = *(int *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0x1c) = uVar14;
      *(undefined4 *)(iVar5 + 0x20) = uVar15;
      pcVar13 = (char *)(iVar8 + iVar19);
      *(char **)(iVar5 + 0x10) = pcVar13;
    } while (iVar21 == 1);
  }
  return 0;
LAB_00040634:
  pbVar10 = *(byte **)(iVar16 + 0x10);
  uVar11 = (uint)*pbVar10;
  if (uVar11 == 0x3e) {
LAB_00040642:
    iVar8 = param_1[0x57];
    if (iVar8 != 0) goto LAB_00040652;
LAB_000408ae:
    local_84 = 0;
    goto LAB_000406de;
  }
  goto LAB_0004043a;
LAB_00040688:
  pbVar10 = (byte *)piVar22[2];
  local_34 = (byte *)piVar22[3];
  local_80 = uVar11;
  if (!((byte *)param_1[0x4f] != pbVar10 || local_34 != (byte *)0x0)) {
    if (local_54 != 0) {
      iVar19 = 1;
      iVar21 = param_1[0x54] + param_1[0x52] * 4;
      do {
        piVar2 = (int *)(iVar21 + -8);
        iVar19 = iVar19 + 1;
        iVar21 = iVar21 + -8;
        if (*piVar2 == 0) goto joined_r0x000406d2;
      } while (iVar19 <= local_54);
    }
    iVar19 = FUN_000358ac(param_1,0);
    if (piVar22[4] == iVar19) {
joined_r0x000406d2:
      piVar22 = piVar22 + 5;
      iVar18 = iVar18 + 1;
      if (iVar8 <= iVar18) goto LAB_000406de;
    }
    else {
      iVar8 = FUN_0003593c(param_1,0);
joined_r0x00040f8a:
      if (0 < iVar8) {
        local_54 = local_54 + 1;
      }
      iVar8 = *piVar7;
      iVar18 = iVar18 + 1;
      piVar22 = piVar22 + 5;
      if (iVar8 <= iVar18) goto LAB_000406de;
    }
    goto LAB_00040688;
  }
  iVar19 = 0;
  if (local_34 == (byte *)param_1[0x4f]) {
    if (local_54 != 0) {
      iVar19 = 1;
      iVar21 = param_1[0x54] + param_1[0x52] * 4;
      do {
        puVar1 = (undefined4 *)(iVar21 + -8);
        iVar19 = iVar19 + 1;
        iVar21 = iVar21 + -8;
        if ((byte *)*puVar1 == pbVar10) goto joined_r0x000406d2;
      } while (iVar19 <= local_54);
    }
    iVar19 = FUN_000358ac(param_1,pbVar10);
    if (piVar7[4] == iVar19) goto joined_r0x000406d2;
    iVar8 = FUN_0003593c(param_1,pbVar10,piVar22[4]);
    goto joined_r0x00040f8a;
  }
  if (uVar11 == 0) {
    if (local_7c != (int *)0x0) goto LAB_00040c92;
LAB_00040c9a:
    iVar8 = FUN_00035a30(param_1,uVar11 + 5);
    if (iVar8 < 0) {
      return 0;
    }
    local_68 = param_1[0x4c];
    local_7c = (int *)param_1[0x4b];
  }
  else {
    do {
      if (((byte *)local_7c[iVar19] == pbVar10) && (local_34 == (byte *)local_7c[iVar19 + 1]))
      goto joined_r0x000406d2;
      iVar19 = iVar19 + 5;
    } while (iVar19 < (int)uVar11);
LAB_00040c92:
    if (local_68 <= (int)(uVar11 + 4)) goto LAB_00040c9a;
  }
  local_7c[uVar11] = (int)pbVar10;
  local_7c[uVar11 + 1] = (int)local_34;
  if (local_34 == (byte *)0x0) {
    local_7c[uVar11 + 2] = 0;
  }
  else {
    iVar8 = FUN_000358ac(param_1);
    local_7c[uVar11 + 2] = iVar8;
  }
  iVar8 = param_1[7];
  local_80 = uVar11 + 5;
  local_7c[uVar11 + 3] = piVar22[4];
  local_7c[uVar11 + 4] = piVar22[5];
  if ((iVar8 == 1) && (piVar22[6] != 0)) {
    FUN_00036234(param_1,0x21a,"standalone: attribute %s on %s defaulted from external subset\n",
                 pbVar10,iVar5);
  }
  iVar8 = *piVar7;
  iVar18 = iVar18 + 1;
  piVar22 = piVar22 + 5;
  local_84 = local_84 + 1;
  uVar11 = local_80;
  if (iVar8 <= iVar18) {
LAB_000406de:
    if (local_80 != 0) {
      iVar8 = 0;
      piVar7 = local_7c;
      do {
        iVar18 = 0;
        if (piVar7[1] != 0) {
          uVar25 = FUN_000358ac(param_1);
          iVar18 = (int)uVar25;
          if (iVar18 == 0) {
            FUN_00036314(param_1,0xc9,"Namespace prefix %s for %s on %s is not defined\n",
                         (int)((ulonglong)uVar25 >> 0x20),*piVar7,iVar5);
          }
          piVar7[2] = iVar18;
        }
        if (iVar8 != 0) {
          iVar19 = 0;
          do {
            if (*piVar7 == local_7c[iVar19]) {
              if (piVar7[1] == local_7c[iVar19 + 1]) {
                FUN_000363a0(param_1);
                break;
              }
              if ((iVar18 != 0) && (local_7c[iVar19 + 2] == iVar18)) {
                FUN_00036314(param_1,0xcb,"Namespaced Attribute %s in \'%s\' redefined\n",*piVar7,
                             iVar18,0);
                break;
              }
            }
            iVar19 = iVar19 + 5;
          } while (iVar19 < iVar8);
        }
        iVar8 = iVar8 + 5;
        piVar7 = piVar7 + 5;
      } while (iVar8 < (int)local_80);
    }
LAB_00040762:
    uVar25 = FUN_000358ac(param_1,local_38);
    iVar8 = (int)((ulonglong)uVar25 >> 0x20);
    iVar18 = (int)uVar25;
    if (iVar8 != 0 && iVar18 == 0) {
      FUN_00036314(param_1,0xc9,"Namespace prefix %s on %s is not defined\n",iVar8,iVar5,0);
      iVar8 = local_38;
    }
    iVar19 = *param_1;
    *param_2 = iVar8;
    *param_3 = iVar18;
    if (((iVar19 != 0) && (pcVar20 = *(code **)(iVar19 + 0x74), pcVar20 != (code *)0x0)) &&
       (param_1[0x35] == 0)) {
      if (local_54 == 0) {
        (*pcVar20)(param_1[1],iVar5,iVar8,iVar18,0,0,local_80 / 5,local_84,local_7c);
      }
      else {
        (*pcVar20)(param_1[1],iVar5,iVar8,iVar18,local_54,
                   param_1[0x54] + (param_1[0x52] + local_54 * -2) * 4,local_80 / 5,local_84,
                   local_7c);
      }
    }
    if ((bVar4) && (local_70 != 0)) {
      iVar8 = 0;
      do {
        iVar18 = iVar8 * 5;
        piVar7 = (int *)(param_1[0x55] + iVar8);
        iVar8 = iVar8 + 4;
        if ((*piVar7 != 0) && (*(int *)((int)local_7c + iVar18 + 0xc) != 0)) {
          (*xmlFree)();
        }
      } while (local_70 * 4 != iVar8);
      return iVar5;
    }
    return iVar5;
  }
  goto LAB_00040688;
}
