// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputGrow、FUN_0003446a、FUN_0003abe8、FUN_00033ec8、xmlSkipBlankChars，使用字符串 "StartTag: invalid element name "，并访问全局量 LAB_0003ae5e，根据条件分支处理。
// 名称：FUN_0003ad54
// 地址：0x3ad54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003ad54(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  byte *__dest;
  int *piVar21;
  code *pcVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  undefined8 uVar26;
  int local_7c;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_38;
  byte *local_34;
  size_t local_30;
  int local_2c [2];

  iVar3 = param_1[9];
  pcVar15 = *(char **)(iVar3 + 0x10);
  if (*pcVar15 == '<') {
    iVar20 = param_1[0x4b];
    local_68 = param_1[0x4c];
    iVar6 = param_1[0x52];
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
    *(char **)(iVar3 + 0x10) = pcVar15 + 1;
    param_1[0x32] = param_1[0x32] + 1;
    if (pcVar15[1] == '\0') {
      xmlParserInputGrow(iVar3,0xfa);
    }
    do {
      if (param_1[0x49] == 0) {
        iVar3 = param_1[9];
        if ((500 < *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc)) &&
           (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 500)) {
          FUN_0003446a(param_1);
        }
      }
      iVar3 = param_1[9];
      iVar7 = *(int *)(iVar3 + 0xc);
      iVar8 = *(int *)(iVar3 + 0x10) - iVar7;
      uVar9 = *(undefined4 *)(iVar3 + 0x1c);
      uVar16 = *(undefined4 *)(iVar3 + 0x20);
      param_1[0x52] = iVar6;
      iVar3 = FUN_0003abe8(param_1,&local_38);
      if (iVar3 == 0) {
        FUN_00033ec8(param_1,0x44,"StartTag: invalid element name\n");
        return 0;
      }
      *param_4 = (*(int *)(param_1[9] + 0x10) - *(int *)(param_1[9] + 0xc)) - iVar8;
      xmlSkipBlankChars(param_1);
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      if (*(int *)(param_1[9] + 0xc) == iVar7) {
        bVar2 = false;
        uVar24 = 0;
        local_7c = 0;
        local_6c = 0;
LAB_0003ae5e:
        do {
          uVar12 = local_38;
          iVar10 = param_1[9];
          pbVar23 = *(byte **)(iVar10 + 0x10);
          uVar17 = (uint)*pbVar23;
          if (uVar17 == 0x3e) {
LAB_0003b388:
            if (param_1[0x57] == 0) {
              iVar6 = 0;
              goto LAB_0003b3bc;
            }
            piVar5 = (int *)xmlHashLookup2(param_1[0x57],iVar3,local_38);
            if (piVar5 == (int *)0x0) {
              iVar6 = 0;
              goto LAB_0003b3bc;
            }
            local_70 = 0;
            iVar6 = 0;
            piVar21 = piVar5;
            goto LAB_0003b3b0;
          }
          if (uVar17 != 0x2f) {
            if (((uVar17 - 9 < 2) || (uVar17 == 0xd)) || (0x1f < uVar17)) goto LAB_0003ae7e;
            goto LAB_0003b388;
          }
          if (pbVar23[1] == 0x3e) goto LAB_0003b388;
LAB_0003ae7e:
          iVar18 = *(int *)(iVar10 + 0x24);
          local_30 = 0xffffffff;
          local_2c[0] = 0;
          if ((param_1[0x49] == 0) && (*(int *)(iVar10 + 0x14) - (int)pbVar23 < 0xfa)) {
            FUN_00034440(param_1);
          }
          pbVar4 = (byte *)FUN_0003abe8(param_1,&local_34);
          if (pbVar4 == (byte *)0x0) {
            FUN_00033ec8(param_1,0x44,"error parsing attribute name\n");
            __dest = pbVar4;
LAB_0003aebe:
            pbVar4 = __dest;
          }
          else {
            if (param_1[0x58] == 0) {
              iVar10 = 0;
            }
            else {
              iVar14 = xmlHashQLookup2(param_1[0x58],uVar12,iVar3,local_34,pbVar4);
              iVar10 = 0;
              if (iVar14 != 0) {
                iVar10 = 1;
              }
            }
            xmlSkipBlankChars(param_1);
            if (**(char **)(param_1[9] + 0x10) != '=') {
              FUN_00033f7e(param_1,0x29,"Specification mandate value for attribute %s\n",pbVar4);
              __dest = (byte *)0x0;
              goto LAB_0003aebe;
            }
            xmlNextChar(param_1);
            xmlSkipBlankChars(param_1);
            __dest = (byte *)FUN_00036e48(param_1,&local_30,local_2c,iVar10);
            if (((iVar10 != 0) && (local_2c[0] != 0)) &&
               ((__dest != (byte *)0x0 && (0 < (int)local_30)))) {
              pbVar13 = __dest;
              do {
                bVar1 = *pbVar13;
                iVar10 = (int)pbVar13 - (int)__dest;
                pbVar11 = pbVar13;
                pbVar13 = pbVar13 + 1;
              } while (bVar1 == 0x20);
              do {
                pbVar13 = pbVar11 + 1;
                bVar1 = *pbVar11;
                if (bVar1 == 0) {
                  if (iVar10 != 0) {
                    local_30 = local_30 - iVar10;
                    memmove(__dest,__dest + iVar10,local_30 + 1);
                  }
                  goto LAB_0003afae;
                }
                pbVar11 = pbVar13;
              } while ((bVar1 != 0x20) || ((*pbVar13 & 0xdf) != 0));
              pbVar13 = (byte *)xmlStrndup(__dest + iVar10,(local_30 - iVar10) + 1);
              if (pbVar13 == (byte *)0x0) {
                xmlErrMemory(param_1,0);
              }
              else {
                FUN_00033548(pbVar13,pbVar13);
                local_30 = strlen((char *)pbVar13);
                if (__dest != pbVar13) {
                  (*xmlFree)(__dest);
                  __dest = pbVar13;
                }
              }
            }
LAB_0003afae:
            param_1[0x2b] = 7;
            if (local_34 == (byte *)param_1[0x4e]) {
              if ((param_1[0x43] == 0) || (iVar10 = xmlStrEqual(pbVar4,"lang"), iVar10 == 0)) {
                iVar10 = 0;
              }
              else {
                iVar10 = xmlStrndup(__dest,local_30);
                iVar14 = xmlCheckLanguageID();
                if (iVar14 == 0) {
                  FUN_00033e40(param_1,0x62,"Malformed value for xml:lang : %s\n",iVar10);
                }
              }
              iVar14 = xmlStrEqual(pbVar4,"space");
              if (iVar14 != 0) {
                iVar10 = xmlStrndup(__dest,local_30);
                iVar14 = xmlStrEqual(iVar10,"default");
                if (iVar14 == 0) {
                  iVar14 = xmlStrEqual(iVar10,"preserve");
                  if (iVar14 == 0) {
                    FUN_00033e40(param_1,0x66,
                                 "Invalid value \"%s\" for xml:space : \"default\" or \"preserve\" expected\n"
                                 ,iVar10);
                    goto LAB_0003aff0;
                  }
                  puVar19 = (undefined4 *)param_1[0x3a];
                  uVar12 = 1;
                }
                else {
                  puVar19 = (undefined4 *)param_1[0x3a];
                  uVar12 = 0;
                }
                *puVar19 = uVar12;
              }
LAB_0003aff0:
              if (iVar10 != 0) {
                (*xmlFree)(iVar10);
              }
            }
          }
          if (*(int *)(param_1[9] + 0xc) != iVar7) {
            if ((__dest != (byte *)0x0) && (local_2c[0] != 0)) {
              (*xmlFree)(__dest);
            }
            break;
          }
          if (pbVar4 == (byte *)0x0) {
            if (__dest != (byte *)0x0) {
LAB_0003b2f6:
              if (__dest[local_30] == 0) {
                (*xmlFree)(__dest);
              }
            }
LAB_0003b352:
            if ((param_1[0x49] == 0) &&
               (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
              FUN_00034440(param_1);
            }
            if (*(int *)(param_1[9] + 0xc) == iVar7) {
              pbVar13 = *(byte **)(param_1[9] + 0x10);
              uVar17 = (uint)*pbVar13;
              if (uVar17 != 0x3e) {
                if (uVar17 == 0x2f) {
                  if (pbVar13[1] != 0x3e) {
LAB_0003b46e:
                    FUN_00033ec8(param_1,0x41,"attributes construct error\n");
                  }
                }
                else {
                  if (((uVar17 != 0x20) && (1 < uVar17 - 9)) && (uVar17 != 0xd)) goto LAB_0003b46e;
                  xmlSkipBlankChars(param_1);
                  iVar10 = param_1[9];
                  if (((*(int *)(iVar10 + 0x24) != iVar18) || (*(byte **)(iVar10 + 0x10) != pbVar23)
                      ) || ((pbVar4 != (byte *)0x0 || (__dest != (byte *)0x0)))) {
                    if ((param_1[0x49] == 0) &&
                       (*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) < 0xfa)) {
                      FUN_00034440(param_1);
                    }
                    goto LAB_0003b1f2;
                  }
                  FUN_0003282c(param_1,1,"xmlParseStartTag: problem parsing attributes\n");
                }
              }
              goto LAB_0003b388;
            }
            break;
          }
          if (__dest == (byte *)0x0) goto LAB_0003b352;
          if ((int)local_30 < 0) {
            local_30 = xmlStrlen(__dest);
          }
          if (((byte *)param_1[0x4f] == pbVar4) && (local_34 == (byte *)0x0)) {
            pcVar15 = (char *)xmlDictLookup(param_1[0x4a],__dest,local_30);
            if (*pcVar15 == '\0') {
LAB_0003b16a:
              for (iVar10 = 1; iVar10 <= local_7c; iVar10 = iVar10 + 1) {
                if (*(int *)(param_1[0x54] + (param_1[0x52] + iVar10 * -2) * 4) == 0) {
                  FUN_000330a8(param_1,0,pbVar4);
                  goto LAB_0003b114;
                }
              }
              iVar10 = FUN_000326c4(param_1,0,pcVar15);
              if (0 < iVar10) {
                local_7c = local_7c + 1;
              }
            }
            else {
              piVar5 = (int *)xmlParseURI();
              if (piVar5 == (int *)0x0) {
                FUN_00033052(param_1,99,"xmlns: \'%s\' is not a valid URI\n",pcVar15,0,0);
              }
              else {
                if (*piVar5 == 0) {
                  FUN_00033df4(param_1,"xmlns: URI %s is not absolute\n",pcVar15);
                }
                xmlFreeURI(piVar5);
              }
              if ((char *)param_1[0x50] == pcVar15) {
                if ((byte *)param_1[0x4e] == pbVar4) goto LAB_0003b114;
                pcVar15 = "xml namespace URI cannot be the default namespace\n";
              }
              else {
                if ((local_30 != 0x1d) ||
                   (iVar10 = xmlStrEqual(pcVar15,"http://www.w3.org/2000/xmlns/"), iVar10 == 0))
                goto LAB_0003b16a;
                pcVar15 = "reuse of the xmlns namespace name is forbidden\n";
              }
              FUN_00033052(param_1,200,pcVar15,0,0,0);
            }
LAB_0003b114:
            if (local_2c[0] != 0) {
              (*xmlFree)(__dest);
            }
            xmlSkipBlankChars(param_1);
            goto LAB_0003ae5e;
          }
          if ((byte *)param_1[0x4f] != local_34) {
            if ((iVar20 == 0) || (local_68 <= (int)(uVar24 + 4))) {
              iVar10 = FUN_00032798(param_1,uVar24 + 5);
              if (iVar10 < 0) goto LAB_0003b2f6;
              local_68 = param_1[0x4c];
              iVar20 = param_1[0x4b];
            }
            *(int *)(param_1[0x55] + local_6c * 4) = local_2c[0];
            iVar10 = iVar20 + uVar24 * 4;
            *(byte **)(iVar20 + uVar24 * 4) = pbVar4;
            uVar24 = uVar24 + 5;
            *(byte **)(iVar10 + 4) = local_34;
            *(undefined4 *)(iVar10 + 8) = 0;
            *(byte **)(iVar10 + 0xc) = __dest;
            __dest = __dest + local_30;
            *(byte **)(iVar10 + 0x10) = __dest;
            local_6c = local_6c + 1;
            if (local_2c[0] != 0) {
              bVar2 = true;
            }
            goto LAB_0003b352;
          }
          pcVar15 = (char *)xmlDictLookup(param_1[0x4a],__dest,local_30);
          if ((byte *)param_1[0x4e] == pbVar4) {
            if ((char *)param_1[0x50] != pcVar15) {
              pbVar4 = (byte *)0x0;
              pcVar15 = "xml namespace prefix mapped to wrong URI\n";
              goto LAB_0003b1d2;
            }
          }
          else {
            if ((char *)param_1[0x50] == pcVar15) {
              pbVar4 = (byte *)0x0;
              pcVar15 = "xml namespace URI mapped to wrong prefix\n";
            }
            else if ((byte *)param_1[0x4f] == pbVar4) {
              pbVar4 = (byte *)0x0;
              pcVar15 = "redefinition of the xmlns prefix is forbidden\n";
            }
            else if ((local_30 == 0x1d) &&
                    (iVar10 = xmlStrEqual(pcVar15,"http://www.w3.org/2000/xmlns/"), iVar10 != 0)) {
              pbVar4 = (byte *)0x0;
              pcVar15 = "reuse of the xmlns namespace name is forbidden\n";
            }
            else {
              if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
                piVar5 = (int *)xmlParseURI(pcVar15);
                if (piVar5 == (int *)0x0) {
                  FUN_00033052(param_1,99,"xmlns:%s: \'%s\' is not a valid URI\n",pbVar4,pcVar15,0);
                }
                else {
                  if ((param_1[0x43] != 0) && (*piVar5 == 0)) {
                    FUN_00033df4(param_1,"xmlns:%s: URI %s is not absolute\n",pbVar4,pcVar15);
                  }
                  xmlFreeURI(piVar5);
                }
                for (iVar10 = 1; iVar10 <= local_7c; iVar10 = iVar10 + 1) {
                  if (*(byte **)(param_1[0x54] + (param_1[0x52] + iVar10 * -2) * 4) == pbVar4) {
                    FUN_000330a8(param_1,local_34,pbVar4);
                    goto LAB_0003b1da;
                  }
                }
                iVar10 = FUN_000326c4(param_1,pbVar4,pcVar15);
                if (0 < iVar10) {
                  local_7c = local_7c + 1;
                }
                goto LAB_0003b1da;
              }
              pcVar15 = "xmlns:%s: Empty XML namespace is not allowed\n";
            }
LAB_0003b1d2:
            FUN_00033052(param_1,200,pcVar15,pbVar4,0,0);
          }
LAB_0003b1da:
          if (local_2c[0] != 0) {
            (*xmlFree)(__dest);
          }
          xmlSkipBlankChars(param_1);
LAB_0003b1f2:
        } while (*(int *)(param_1[9] + 0xc) == iVar7);
        if (bVar2) {
          for (iVar3 = 0; local_6c != iVar3; iVar3 = iVar3 + 1) {
            if ((*(int *)(param_1[0x55] + iVar3 * 4) != 0) &&
               (*(int *)(iVar20 + 0xc + iVar3 * 0x14) != 0)) {
              (*xmlFree)();
            }
          }
        }
      }
      iVar3 = param_1[9];
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0xc) + iVar8;
      *(undefined4 *)(iVar3 + 0x1c) = uVar9;
      *(undefined4 *)(iVar3 + 0x20) = uVar16;
    } while (param_1[3] == 1);
  }
  return 0;
LAB_0003b3b0:
  if (*piVar5 <= local_70) {
LAB_0003b3bc:
    iVar7 = 0;
    do {
      if ((int)uVar24 <= iVar7) {
        uVar26 = FUN_00032600(param_1,local_38);
        iVar8 = (int)((ulonglong)uVar26 >> 0x20);
        iVar7 = (int)uVar26;
        if ((iVar8 != 0) && (iVar7 == 0)) {
          FUN_00033052(param_1,0xc9,"Namespace prefix %s on %s is not defined\n",iVar8,iVar3,0);
        }
        *param_2 = local_38;
        *param_3 = iVar7;
        if (((*param_1 != 0) && (pcVar22 = *(code **)(*param_1 + 0x74), pcVar22 != (code *)0x0)) &&
           (param_1[0x35] == 0)) {
          if (local_7c == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = param_1[0x54] + (param_1[0x52] + local_7c * -2) * 4;
          }
          (*pcVar22)(param_1[1],iVar3,local_38,iVar7,local_7c,iVar8,uVar24 / 5,iVar6,iVar20);
        }
        if (bVar2) {
          for (iVar6 = 0; local_6c != iVar6; iVar6 = iVar6 + 1) {
            if ((*(int *)(param_1[0x55] + iVar6 * 4) != 0) &&
               (*(int *)(iVar20 + 0xc + iVar6 * 0x14) != 0)) {
              (*xmlFree)();
            }
          }
          return iVar3;
        }
        return iVar3;
      }
      iVar18 = iVar20 + 4;
      iVar10 = *(int *)(iVar18 + iVar7 * 4);
      iVar8 = 0;
      if (iVar10 != 0) {
        iVar8 = FUN_00032600(param_1,iVar10);
        if (iVar8 == 0) {
          FUN_00033052(param_1,0xc9,"Namespace prefix %s for %s on %s is not defined\n",iVar10,
                       *(undefined4 *)(iVar20 + iVar7 * 4),iVar3);
        }
        *(int *)(iVar20 + 8 + iVar7 * 4) = iVar8;
      }
      for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 5) {
        iVar14 = *(int *)(iVar20 + iVar7 * 4);
        if (iVar14 == *(int *)(iVar20 + iVar10 * 4)) {
          iVar25 = *(int *)(iVar18 + iVar7 * 4);
          if (iVar25 == *(int *)(iVar18 + iVar10 * 4)) {
            FUN_000330a8(param_1,iVar25);
            break;
          }
          if ((iVar8 != 0) && (*(int *)(iVar20 + 8 + iVar10 * 4) == iVar8)) {
            FUN_00033052(param_1,0xcb,"Namespaced Attribute %s in \'%s\' redefined\n",iVar14,iVar8,0
                        );
            break;
          }
        }
      }
      iVar7 = iVar7 + 5;
    } while( true );
  }
  pbVar23 = (byte *)piVar21[2];
  local_34 = (byte *)piVar21[3];
  if (((byte *)param_1[0x4f] == pbVar23) && (local_34 == (byte *)0x0)) {
    for (iVar7 = 1; iVar7 <= local_7c; iVar7 = iVar7 + 1) {
      if (*(int *)(param_1[0x54] + (param_1[0x52] + iVar7 * -2) * 4) == 0) goto LAB_0003b528;
    }
    iVar8 = FUN_00032600(param_1,0);
    iVar7 = piVar21[4];
    if (iVar7 != iVar8) {
      pbVar23 = (byte *)0x0;
LAB_0003b518:
      iVar7 = FUN_000326c4(param_1,pbVar23,iVar7);
      if (0 < iVar7) {
        local_7c = local_7c + 1;
      }
    }
  }
  else if (local_34 == (byte *)param_1[0x4f]) {
    for (iVar7 = 1; iVar7 <= local_7c; iVar7 = iVar7 + 1) {
      if (*(byte **)(param_1[0x54] + (param_1[0x52] + iVar7 * -2) * 4) == pbVar23)
      goto LAB_0003b528;
    }
    iVar7 = FUN_00032600(param_1,pbVar23);
    if (piVar5[4] != iVar7) {
      iVar7 = piVar21[4];
      goto LAB_0003b518;
    }
  }
  else {
    for (iVar7 = 0; iVar7 < (int)uVar24; iVar7 = iVar7 + 5) {
      if ((*(byte **)(iVar20 + iVar7 * 4) == pbVar23) &&
         (local_34 == *(byte **)(iVar20 + 4 + iVar7 * 4))) goto LAB_0003b528;
    }
    if ((iVar20 == 0) || (local_68 <= (int)(uVar24 + 4))) {
      iVar20 = FUN_00032798(param_1,uVar24 + 5);
      if (iVar20 < 0) {
        return 0;
      }
      local_68 = param_1[0x4c];
      iVar20 = param_1[0x4b];
    }
    *(byte **)(iVar20 + uVar24 * 4) = pbVar23;
    iVar8 = iVar20 + uVar24 * 4;
    iVar7 = uVar24 * 4 + 8;
    *(byte **)(iVar8 + 4) = local_34;
    if (local_34 == (byte *)0x0) {
      *(undefined4 *)(iVar20 + iVar7) = 0;
    }
    else {
      uVar9 = FUN_00032600(param_1);
      *(undefined4 *)(iVar20 + iVar7) = uVar9;
    }
    uVar24 = uVar24 + 5;
    *(int *)(iVar8 + 0xc) = piVar21[4];
    *(int *)(iVar8 + 0x10) = piVar21[5];
    if ((param_1[7] == 1) && (piVar21[6] != 0)) {
      FUN_00032f80(param_1,0x21a,"standalone: attribute %s on %s defaulted from external subset\n",
                   pbVar23,iVar3);
    }
    iVar6 = iVar6 + 1;
  }
LAB_0003b528:
  piVar21 = piVar21 + 5;
  local_70 = local_70 + 1;
  goto LAB_0003b3b0;
}
