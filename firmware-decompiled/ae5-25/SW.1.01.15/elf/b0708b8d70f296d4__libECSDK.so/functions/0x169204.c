// 功能：实现 mDNS_Execute：解析输入并执行相应处理流程；调用 mDNS_Lock_、verbosedebugf_、DNSTypeName、LogMsgWithLevel、s，使用字符串 "mDNS_Execute"，并访问全局量 LAB_0016933a，根据条件分支处理。
// 名称：mDNS_Execute
// 地址：0x169204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_Execute(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  undefined4 *extraout_r1_12;
  undefined4 *extraout_r1_13;
  undefined4 *extraout_r1_14;
  undefined4 *extraout_r1_15;
  undefined4 *extraout_r1_16;
  undefined4 *extraout_r1_17;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  int local_48;

  mDNS_Lock_(param_1,"mDNS_Execute");
  if (-1 < *(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xe4)) {
    verbosedebugf_("mDNS_Execute");
    iVar12 = *(int *)(param_1 + 0x138);
    if (iVar12 != 0) {
      uVar3 = DNSTypeName(*(undefined2 *)(iVar12 + 0x234));
      LogMsgWithLevel(0,"mDNS_Execute: ERROR m->CurrentQuestion already set: %##s (%s)",
                      iVar12 + 0x134,uVar3);
    }
    iVar12 = *(int *)(param_1 + 0x1fcc);
    if (iVar12 != 0) {
      uVar3 = GetRRDisplayString_rdb(iVar12 + 4,*(int *)(iVar12 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"mDNS_Execute: ERROR m->CurrentRecord already set: %s",uVar3);
    }
    iVar8 = *(int *)(param_1 + 0xdc);
    iVar12 = *(int *)(param_1 + 0x1fe0);
    if ((iVar12 != 0) && (-1 < iVar8 - iVar12)) {
      *(int *)(param_1 + 0x1fe0) = 0;
    }
    if ((*(int *)(param_1 + 0x1fdc) != 0) &&
       (mDNSPlatformOneSecond * 10 <= iVar8 - *(int *)(param_1 + 0x1fd8))) {
      *(undefined4 *)(param_1 + 0x1fdc) = 0;
    }
    if ((*(int *)(param_1 + 0x148) != 0) && (-1 < iVar8 - *(int *)(param_1 + 0xf0))) {
      iVar12 = 0;
      iVar16 = 0;
      *(int *)(param_1 + 0xf0) = iVar8 + 0x3fffffff;
      piVar9 = (int *)(param_1 + 0x924);
      do {
        iVar5 = piVar9[1];
        piVar14 = piVar9 + 1;
        if (-1 < iVar8 - iVar5) {
          piVar13 = piVar9 + -0x1f2;
          piVar9[1] = iVar8 + 0x3fffffff;
          while( true ) {
            iVar5 = *piVar13;
            iVar8 = iVar12;
            if (iVar5 == 0) break;
            while( true ) {
              iVar12 = iVar8 + 1;
              debugf_("m->NextCacheCheck %4d Slot %3d %##s",iVar8,iVar16,
                      *(undefined4 *)(iVar5 + 0x10));
              FUN_00162770(param_1,iVar16,*piVar13);
              piVar9 = (int *)*piVar13;
              if (piVar9[2] == 0) break;
              iVar5 = *piVar9;
              piVar13 = piVar9;
              iVar8 = iVar12;
              if (iVar5 == 0) goto LAB_0016933a;
            }
            FUN_00158740(param_1,piVar13);
          }
LAB_0016933a:
          iVar5 = *piVar14;
          iVar8 = *(int *)(param_1 + 0xdc);
        }
        iVar16 = iVar16 + 1;
        if (0 < *(int *)(param_1 + 0xf0) - iVar5) {
          *(int *)(param_1 + 0xf0) = iVar5;
        }
        piVar9 = piVar14;
      } while ((int *)(param_1 + 0x10f0) != piVar14);
      debugf_("m->NextCacheCheck %4d checked, next in %d",iVar12,*(int *)(param_1 + 0xf0) - iVar8);
      iVar8 = *(int *)(param_1 + 0xdc);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x104)) {
      *(int *)(param_1 + 0x104) = iVar8 + 0x3fffffff;
      FUN_0015d818(param_1,*(undefined4 *)(param_1 + 0x1fc4));
      FUN_0015d818(param_1,*(undefined4 *)(param_1 + 0x1fc0));
    }
    if (*(int *)(param_1 + 0x2894) != 0) {
      mDNSPlatformUpdateProxyList(param_1);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x2894) = 0;
    if ((puVar6 != (undefined4 *)0x0) && (-1 < *(int *)(param_1 + 0xdc) - (int)puVar6)) {
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
    if (((*(int *)(param_1 + 0x120) == 0) ||
        (*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0x120) < 0)) ||
       (*(undefined4 *)(param_1 + 0x120) = 0, *(char *)(param_1 + 0x115) != '\x01')) {
      puVar18 = *(undefined4 **)(param_1 + 0x134);
    }
    else {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,"Re-sleep delay passed; now checking for Sleep Proxy Servers");
      }
      FUN_00168ff8(param_1);
      puVar18 = *(undefined4 **)(param_1 + 0x134);
      puVar6 = extraout_r1_13;
    }
    if (puVar18 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x51eb851f;
      local_48 = 0;
      do {
        if ((puVar18[2] != 0) && (*(int *)(param_1 + 0xdc) - puVar18[2] < 0)) goto LAB_0016980c;
        puVar17 = puVar18 + 0x4d;
        uVar4 = DomainNameHashValue(puVar17);
        iVar12 = CacheGroupForName(param_1,uVar4 % 499,puVar18[1],puVar17);
        uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
        verbosedebugf_("AnswerNewQuestion: Answering %##s (%s)",puVar17,uVar3);
        puVar6 = extraout_r1;
        if (iVar12 != 0) {
          FUN_00162770(param_1,uVar4 % 499,iVar12);
          puVar6 = extraout_r1_00;
        }
        puVar10 = *(undefined4 **)(param_1 + 0x134);
        if (puVar10 == puVar18) {
          *(undefined4 *)(param_1 + 0x134) = *puVar18;
          if (*(char *)(param_1 + 0x34) != '\0') {
            LogMsgWithLevel(0,"AnswerNewQuestion ERROR! Cache already locked!");
          }
          iVar8 = *(int *)(param_1 + 0x138);
          *(undefined1 *)(param_1 + 0x34) = 1;
          if (iVar8 != 0) {
            uVar3 = DNSTypeName(*(undefined2 *)(iVar8 + 0x234));
            LogMsgWithLevel(0,"AnswerNewQuestion ERROR m->CurrentQuestion already set: %##s (%s)",
                            iVar8 + 0x134,uVar3);
          }
          *(undefined4 **)(param_1 + 0x138) = puVar18;
          if (*(char *)((int)puVar18 + 0xfe) == '\x02') {
            uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
            LogMsgWithLevel(0,"AnswerNewQuestion: NoAnswer_Fail %##s (%s)",puVar17,uVar3);
            MakeNegativeCacheRecord
                      (param_1,param_1 + 0x7c5c,puVar17,puVar18[1],*(undefined2 *)(puVar18 + 0x8d),
                       *(undefined2 *)((int)puVar18 + 0x236),0x3c,0,puVar18[0x32]);
            *(undefined1 *)((int)puVar18 + 0xfe) = 0;
            AnswerCurrentQuestionWithResourceRecord(param_1,param_1 + 0x7c5c,2);
            if (*(undefined4 **)(param_1 + 0x138) == puVar18) {
              *(undefined1 *)((int)puVar18 + 0xfe) = 2;
              *(undefined1 *)(param_1 + 0x7c60) = 0;
              if (*(undefined4 **)(param_1 + 0x138) == puVar18) goto LAB_00169508;
            }
            else {
              *(undefined1 *)(param_1 + 0x7c60) = 0;
            }
            puVar6 = extraout_r1_02;
            if (mDNS_LoggingEnabled == 0) {
LAB_001695c2:
              puVar10 = *(undefined4 **)(param_1 + 0x134);
            }
            else {
              LogMsgWithLevel(3,
                              "AnswerNewQuestion: Question deleted while generating NoAnswer_Fail response"
                             );
              puVar10 = *(undefined4 **)(param_1 + 0x134);
              puVar6 = extraout_r1_03;
            }
          }
          else {
LAB_00169508:
            iVar8 = *(int *)(param_1 + 0x1fcc);
            if (iVar8 != 0) {
              uVar3 = GetRRDisplayString_rdb(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"AnswerNewQuestion ERROR m->CurrentRecord already set %s",uVar3);
            }
            uVar4 = DomainNameHashValue(puVar17);
            uVar20 = AuthGroupForName(param_1 + 0x10f4,uVar4 % 499,puVar18[1],puVar17);
            puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
            iVar8 = (int)uVar20;
            if (iVar8 != 0) {
              piVar9 = *(int **)(iVar8 + 8);
              *(int **)(param_1 + 0x1fcc) = piVar9;
joined_r0x00169572:
              piVar14 = piVar9;
              if ((piVar14 != (int *)0x0) && ((int *)*(int *)(iVar8 + 0x14) != piVar14)) {
                piVar9 = (int *)*piVar14;
                *(int *)(param_1 + 0x1fcc) = (int)piVar9;
                if (piVar14[0x1e] != 2) goto code_r0x0016958a;
                goto LAB_00169722;
              }
            }
LAB_001695a2:
            *(undefined4 *)(param_1 + 0x1fcc) = 0;
            if (*(undefined4 **)(param_1 + 0x138) == puVar18) {
              if (*(char *)(puVar18 + 0x2e) == '\0') {
                if (iVar8 != 0) {
                  for (piVar9 = *(int **)(iVar8 + 0x14); piVar9 != (int *)0x0;
                      piVar9 = (int *)*piVar9) {
                    if (((piVar9[0x1e] == 2) && ((*(byte *)(piVar9 + 1) & 0x32) != 0)) &&
                       (((*(ushort *)((int)piVar9 + 6) & 0xfffb) == 1 ||
                        (*(ushort *)((int)piVar9 + 6) == 0x1c)))) {
                      uVar20 = LocalOnlyRecordAnswersQuestion(piVar9,puVar18);
                      puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
                      if ((int)uVar20 != 0) {
                        if (mDNS_LoggingEnabled == 0) goto LAB_001695c2;
                        uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
                        LogMsgWithLevel(3,
                                        "AnswerNewQuestion: Question %p %##s (%s) will be answered using new local auth records  LOAddressAnswers %d"
                                        ,puVar18,puVar17,uVar3,*(undefined1 *)(puVar18 + 0x2e));
                        puVar10 = *(undefined4 **)(param_1 + 0x134);
                        puVar6 = extraout_r1_14;
                        goto LAB_0016943c;
                      }
                    }
                  }
                }
                if ((puVar18[0x92] == 0) || (puVar18[0x2d] == 0)) {
                  if (iVar12 == 0) {
                    bVar1 = true;
                    bVar2 = false;
                  }
                  else {
                    piVar9 = *(int **)(iVar12 + 8);
                    if (piVar9 == (int *)0x0) {
                      bVar1 = true;
                      bVar2 = false;
                    }
                    else {
                      bVar2 = false;
                      bVar1 = true;
                      do {
                        iVar12 = SameNameRecordAnswersQuestion(piVar9 + 1,puVar18);
                        if (iVar12 == 0) {
                          if ((*(short *)((int)piVar9 + 6) == 0x1c ||
                               *(short *)((int)piVar9 + 6) == 1) &&
                             ((*(short *)(puVar18 + 0x8d) == 1 ||
                              (*(short *)(puVar18 + 0x8d) == 0x1c)))) {
                            bVar1 = false;
                          }
                        }
                        else {
                          uVar4 = __aeabi_uidiv(*(int *)(param_1 + 0xdc) - piVar9[0xc],
                                                mDNSPlatformOneSecond);
                          uVar19 = piVar9[3];
                          if (uVar4 < uVar19) {
                            if ((int)((uint)*(byte *)(piVar9 + 1) << 0x1b) < 0) {
                              bVar1 = false;
                            }
                            else if (puVar18[0x8f] != 0) {
                              bVar1 = false;
                            }
                            puVar18[8] = puVar18[8] + 1;
                            if (0x400 < *(ushort *)(piVar9 + 4)) {
                              puVar18[9] = puVar18[9] + 1;
                            }
                            if ((int)((uint)*(byte *)(piVar9 + 1) << 0x1b) < 0) {
                              puVar18[10] = puVar18[10] + 1;
                            }
                            AnswerCurrentQuestionWithResourceRecord(param_1,piVar9,1);
                            if (*(undefined4 **)(param_1 + 0x138) != puVar18) goto LAB_0016a22e;
                            bVar2 = true;
                          }
                          else {
                            uVar3 = GetRRDisplayString_rdb(piVar9 + 1,piVar9[9] + 4,param_1 + 0x37);
                            LogMsgWithLevel(0,
                                            "AnswerNewQuestion: How is rr->resrec.rroriginalttl %lu <= SecsSinceRcvd %lu for %s %d %d"
                                            ,uVar19,uVar4,uVar3,*(undefined4 *)(param_1 + 0xdc),
                                            piVar9[0xc]);
                          }
                        }
                        piVar9 = (int *)*piVar9;
                      } while (piVar9 != (int *)0x0);
                    }
                  }
                }
                else {
                  puVar18[0x2d] = 0;
                  bVar2 = false;
                  FUN_00162b94(param_1);
                  puVar18[0x2d] = 1;
                  bVar1 = true;
                }
                if (*(undefined4 **)(param_1 + 0x138) == puVar18) {
                  if ((((puVar18[0x92] == 0) || (puVar18[0x2d] == 0)) && (!bVar2)) &&
                     (puVar18[0x93] != 0)) {
                    if (mDNS_LoggingEnabled != 0) {
                      uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
                      LogMsgWithLevel(3,
                                      "AnswerNewQuestion: Generating response for retrying with search domains %##s (%s)"
                                      ,puVar17,uVar3);
                    }
                    FUN_00162b94(param_1);
                    if (*(undefined4 **)(param_1 + 0x138) != puVar18) {
                      debugf_("AnswerNewQuestion: Question deleted while giving negative answer");
                      puVar6 = extraout_r1_15;
                      goto LAB_001695c2;
                    }
                  }
                  if (((bVar1) && (0 < (int)puVar18[4])) && (puVar18[0xe] == 0)) {
                    uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
                    debugf_("AnswerNewQuestion: ShouldQueryImmediately %##s (%s)",puVar17,uVar3);
                    iVar8 = mDNSPlatformOneSecond;
                    iVar12 = (mDNSPlatformOneSecond + 2) / 3;
                    puVar18[4] = iVar12;
                    puVar18[3] = *(int *)(param_1 + 0xdc) - iVar12;
                    if (*(short *)((int)puVar18 + 0x132) == 0) {
                      iVar12 = *(int *)(param_1 + 0x108);
                      if (iVar12 == 0) {
                        iVar12 = mDNSRandom(iVar8 * 5);
                        iVar12 = (uint)(mDNSPlatformOneSecond + -1 + iVar12) / 0x32 + 1;
                        *(int *)(param_1 + 0x108) = iVar12;
                      }
                      puVar18[3] = puVar18[3] + iVar12;
                    }
                  }
                  SetNextQueryTime(param_1,puVar18);
                  puVar10 = *(undefined4 **)(param_1 + 0x134);
                  puVar6 = extraout_r1_16;
                }
                else {
LAB_0016a22e:
                  debugf_("AnswerNewQuestion: Question deleted while giving cache answers");
                  puVar10 = *(undefined4 **)(param_1 + 0x134);
                  puVar6 = extraout_r1_17;
                }
              }
              else {
                if (mDNS_LoggingEnabled == 0) goto LAB_001695c2;
                uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d));
                LogMsgWithLevel(3,
                                "AnswerNewQuestion: Question %p %##s (%s) answered using local auth records LOAddressAnswers %d"
                                ,puVar18,puVar17,uVar3,*(undefined1 *)(puVar18 + 0x2e));
                puVar10 = *(undefined4 **)(param_1 + 0x134);
                puVar6 = extraout_r1_12;
              }
            }
            else {
              if (mDNS_LoggingEnabled == 0) goto LAB_001695c2;
              LogMsgWithLevel(3,
                              "AnswerNewQuestion: Question deleted while while giving LocalOnly record answers"
                             );
              puVar10 = *(undefined4 **)(param_1 + 0x134);
              puVar6 = extraout_r1_11;
            }
          }
        }
        else if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"AnswerNewQuestion: Question deleted while doing CheckCacheExpiration");
          puVar10 = *(undefined4 **)(param_1 + 0x134);
          puVar6 = extraout_r1_01;
        }
LAB_0016943c:
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined1 *)(param_1 + 0x34) = 0;
        local_48 = local_48 + 1;
        if (puVar10 == (undefined4 *)0x0) {
          if (local_48 != 1000) goto LAB_0016980c;
          break;
        }
        puVar18 = puVar10;
      } while (local_48 != 1000);
      LogMsgWithLevel(0,"mDNS_Execute: AnswerNewQuestion exceeded loop limit");
      puVar6 = extraout_r1_04;
    }
LAB_0016980c:
    iVar12 = 1000;
    do {
      if (*(char *)(param_1 + 0x114) == '\0') {
        puVar18 = *(undefined4 **)(param_1 + 0x140);
        goto joined_r0x0016988c;
      }
      *(undefined1 *)(param_1 + 0x114) = 0;
      piVar9 = (int *)(param_1 + 0x1104);
      *(int *)(param_1 + 0x1fcc) = *(int *)(param_1 + 0x1fc0);
      FUN_00162184(param_1);
      puVar6 = extraout_r1_05;
      do {
        piVar9 = piVar9 + 1;
        for (piVar14 = (int *)*piVar9; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          iVar8 = piVar14[2];
          *(int *)(param_1 + 0x1fcc) = iVar8;
          if (iVar8 != 0) {
            FUN_00162184(param_1);
            puVar6 = extraout_r1_06;
          }
        }
      } while ((int *)(param_1 + 0x18d0) != piVar9);
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    LogMsgWithLevel(0,"mDNS_Execute: m->LocalRemoveEvents exceeded loop limit");
    puVar18 = *(undefined4 **)(param_1 + 0x140);
    puVar6 = extraout_r1_07;
joined_r0x0016988c:
    if (puVar18 != (undefined4 *)0x0) {
      piVar9 = (int *)(param_1 + 0x1fcc);
      iVar12 = 0;
      do {
        puVar17 = puVar18 + 0x4d;
        *(undefined4 *)(param_1 + 0x140) = *puVar18;
        uVar3 = DNSTypeName(*(undefined2 *)(puVar18 + 0x8d),puVar6);
        debugf_("AnswerNewLocalOnlyQuestion: Answering %##s (%s)",puVar17,uVar3);
        iVar8 = *(int *)(param_1 + 0x138);
        if (iVar8 != 0) {
          uVar3 = DNSTypeName(*(undefined2 *)(iVar8 + 0x234));
          LogMsgWithLevel(0,
                          "AnswerNewLocalOnlyQuestion ERROR m->CurrentQuestion already set: %##s (%s)"
                          ,iVar8 + 0x134,uVar3);
        }
        *(undefined4 **)(param_1 + 0x138) = puVar18;
        iVar8 = *piVar9;
        if (iVar8 != 0) {
          uVar3 = GetRRDisplayString_rdb(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x37);
          LogMsgWithLevel(0,"AnswerNewLocalOnlyQuestion ERROR m->CurrentRecord already set %s",uVar3
                         );
        }
        uVar4 = DomainNameHashValue(puVar17);
        uVar20 = AuthGroupForName(param_1 + 0x10f4,uVar4 % 499,puVar18[1],puVar17);
        iVar8 = (int)uVar20;
        puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
        if (iVar8 != 0) {
          piVar14 = *(int **)(iVar8 + 8);
          *piVar9 = (int)piVar14;
          while ((puVar6 = puVar18, piVar14 != (int *)0x0 && (*(int **)(iVar8 + 0x14) != piVar14)))
          {
            *piVar9 = *piVar14;
            iVar16 = LocalOnlyRecordAnswersQuestion(piVar14);
            if (iVar16 != 0) {
              FUN_00161d98(param_1,piVar14,1);
              puVar6 = extraout_r1_08;
              if (*(undefined4 **)(param_1 + 0x138) != puVar18) goto LAB_00169974;
            }
            piVar14 = (int *)*piVar9;
          }
        }
        if (*(undefined4 **)(param_1 + 0x138) == puVar18) {
          piVar14 = *(int **)(param_1 + 0x1fc0);
          *piVar9 = (int)piVar14;
          while ((puVar6 = puVar18, piVar14 != (int *)0x0 &&
                 (*(int **)(param_1 + 0x1fc8) != piVar14))) {
            *piVar9 = *piVar14;
            iVar8 = ResourceRecordAnswersQuestion(piVar14 + 1);
            if (iVar8 != 0) {
              FUN_00161d98(param_1,piVar14,1);
              puVar6 = extraout_r1_09;
              if (*(undefined4 **)(param_1 + 0x138) != puVar18) break;
            }
            piVar14 = (int *)*piVar9;
          }
        }
LAB_00169974:
        iVar12 = iVar12 + 1;
        *(undefined4 *)(param_1 + 0x138) = 0;
        *piVar9 = 0;
        puVar18 = *(undefined4 **)(param_1 + 0x140);
        if (puVar18 == (undefined4 *)0x0) {
          if (iVar12 != 1000) goto LAB_00169a10;
          break;
        }
      } while (iVar12 != 1000);
      LogMsgWithLevel(0,"mDNS_Execute: AnswerNewLocalOnlyQuestion exceeded loop limit");
    }
LAB_00169a10:
    piVar13 = (int *)(param_1 + 0x1fc8);
    piVar9 = (int *)0x0;
    iVar12 = 1000;
    piVar14 = (int *)0x0;
LAB_00169a52:
    do {
      iVar8 = iVar12;
      piVar15 = (int *)*piVar13;
      if (piVar15 == piVar9 || piVar15 == (int *)0x0) {
LAB_00169aa4:
        *(int **)(param_1 + 0x1fc8) = piVar9;
        goto LAB_00169aaa;
      }
      *piVar13 = *piVar15;
      if ((char)piVar15[1] == '\x02') {
        puVar6 = (undefined4 *)*piVar15;
        if (puVar6 != (undefined4 *)0x0) {
          piVar11 = *(int **)(param_1 + 0x1fc0);
          if (piVar11 == (int *)0x0) {
LAB_00169a88:
            uVar3 = GetRRDisplayString_rdb(piVar15 + 1,piVar15[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(0,"mDNS_Execute: ERROR!! Cannot find record %s in ResourceRecords list",
                            uVar3);
            goto LAB_00169aa4;
          }
          if (piVar11 == piVar15) {
            piVar11 = (int *)(param_1 + 0x1fc0);
          }
          else {
            while( true ) {
              piVar7 = (int *)*piVar11;
              if (piVar7 == (int *)0x0) goto LAB_00169a88;
              if (piVar15 == piVar7) break;
              piVar11 = piVar7;
            }
          }
          *piVar11 = (int)puVar6;
          if (piVar9 == (int *)0x0) {
            for (puVar18 = (undefined4 *)*puVar6; puVar18 != (undefined4 *)0x0;
                puVar18 = (undefined4 *)*puVar18) {
              puVar6 = puVar18;
            }
            *puVar6 = piVar15;
            piVar9 = piVar15;
          }
          else {
            *piVar14 = (int)piVar15;
          }
          *piVar15 = 0;
          iVar12 = iVar8 + -1;
          piVar14 = piVar15;
          if (iVar8 + -1 == 0) break;
          goto LAB_00169a52;
        }
        uVar3 = GetRRDisplayString_rdb(piVar15 + 1,piVar15[9] + 4,param_1 + 0x37);
        debugf_("mDNS_Execute: Just one LocalAuthRecord %s, breaking out of the loop early",uVar3);
        if ((piVar9 == (int *)0x0) && (*piVar13 == 0)) {
          piVar9 = piVar15;
        }
        else {
          LogMsgWithLevel(0,"mDNS_Execute: ERROR!!: head %p, NewLocalRecords %p",piVar9);
          piVar9 = piVar15;
        }
      }
      else {
        uVar3 = GetRRDisplayString_rdb(piVar15 + 1,piVar15[9] + 4,param_1 + 0x37);
        debugf_("mDNS_Execute: Delivering Add event with LocalAuthRecord %s",uVar3);
        FUN_00161f8c(param_1,piVar15,1);
      }
      iVar12 = iVar8 + -1;
    } while (iVar8 + -1 != 0);
    *(int **)(param_1 + 0x1fc8) = piVar9;
    LogMsgWithLevel(iVar8 + -1,"mDNS_Execute: m->NewLocalRecords exceeded loop limit");
LAB_00169aaa:
    if (*(int *)(param_1 + 0x1fd0) != 0) {
      piVar9 = (int *)(param_1 + 0x1104);
      *(undefined4 *)(param_1 + 0x1fd0) = 0;
      do {
        piVar9 = piVar9 + 1;
        for (piVar14 = (int *)*piVar9; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          iVar12 = 100;
          do {
            while( true ) {
              iVar8 = iVar12;
              puVar6 = (undefined4 *)piVar14[5];
              if (puVar6 == (undefined4 *)0x0) goto LAB_00169b44;
              piVar14[5] = *puVar6;
              if (*(char *)(puVar6 + 1) != '\x02') break;
              uVar3 = GetRRDisplayString_rdb(puVar6 + 1,puVar6[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"mDNS_Execute: LocalOnlyRecord %s not ready",uVar3);
              iVar12 = iVar8 + -1;
              if (iVar8 + -1 == 0) goto LAB_00169b3c;
            }
            uVar3 = GetRRDisplayString_rdb(puVar6 + 1,puVar6[9] + 4,param_1 + 0x37);
            debugf_("mDNS_Execute: Delivering Add event with LocalAuthRecord %s",uVar3);
            FUN_00161f8c(param_1,puVar6,1);
            iVar12 = iVar8 + -1;
          } while (iVar8 + -1 != 0);
LAB_00169b3c:
          LogMsgWithLevel(iVar8 + -1,"mDNS_Execute: ag->NewLocalOnlyRecords exceeded loop limit");
LAB_00169b44:
        }
      } while ((int *)(param_1 + 0x18d0) != piVar9);
    }
    iVar12 = *(int *)(param_1 + 0x138);
    if (iVar12 != 0) {
      uVar3 = DNSTypeName(*(undefined2 *)(iVar12 + 0x234));
      LogMsgWithLevel(0,
                      "AnswerQuestionsForDNSServerChanges: ERROR m->CurrentQuestion already set: %##s (%s)"
                      ,iVar12 + 0x134,uVar3);
    }
    piVar9 = *(int **)(param_1 + 0x130);
    if ((piVar9 != (int *)0x0) && (*(int **)(param_1 + 0x134) != piVar9)) {
      do {
        piVar14 = (int *)*piVar9;
        if (((*(short *)((int)piVar9 + 0x132) != 0) && (piVar9[0x31] != 0)) &&
           ((piVar9[0x31] = 0, piVar9[0x92] == 0 || (piVar9[0x2d] == 0)))) {
          piVar13 = piVar9 + 0x4d;
          *(int **)(param_1 + 0x138) = piVar9;
          uVar4 = DomainNameHashValue(piVar13);
          iVar12 = CacheGroupForName(param_1,uVar4 % 499,piVar9[1],piVar13);
          if ((iVar12 != 0) && (piVar15 = *(int **)(iVar12 + 8), piVar15 != (int *)0x0)) {
            do {
              iVar12 = SameNameRecordAnswersQuestion(piVar15 + 1,piVar9);
              if (iVar12 != 0) {
                if (mDNS_LoggingEnabled == 0) {
                  iVar12 = piVar9[0x32];
                }
                else {
                  uVar3 = GetRRDisplayString_rdb(piVar15 + 1,piVar15[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(3,
                                  "AnswerQuestionsForDNSServerChanges: Calling AnswerCurrentQuestionWithResourceRecord for question %p %##s using resource record %s"
                                  ,piVar9,piVar13,uVar3);
                  iVar12 = piVar9[0x32];
                }
                if (((iVar12 == 0) && (piVar9[0xe] == 0)) && ((char)piVar15[1] == -0x10)) {
                  SetValidDNSServers(param_1,piVar9);
                  iVar12 = GetServerForQuestion(param_1,piVar9);
                  piVar11 = (int *)*piVar9;
                  piVar9[0x32] = iVar12;
                  for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                    if (piVar9 == (int *)piVar11[0xe]) {
                      iVar12 = piVar9[0x34];
                      piVar11[0x33] = piVar9[0x33];
                      piVar11[0x34] = iVar12;
                      piVar11[0x32] = piVar9[0x32];
                    }
                  }
                }
                piVar9[8] = piVar9[8] + 1;
                if (0x400 < *(ushort *)(piVar15 + 4)) {
                  piVar9[9] = piVar9[9] + 1;
                }
                if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1b) < 0) {
                  piVar9[10] = piVar9[10] + 1;
                }
                AnswerCurrentQuestionWithResourceRecord(param_1,piVar15,1);
                if (piVar9 != *(int **)(param_1 + 0x138)) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      } while ((piVar14 != (int *)0x0) && (piVar9 = piVar14, piVar14 != *(int **)(param_1 + 0x134)))
      ;
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
    if (((*(int *)(param_1 + 0x14) == 0) && (*(char *)(param_1 + 0x115) != '\x02')) ||
       (FUN_001620fc(param_1), *(int *)(param_1 + 0x14) == 0)) {
      iVar8 = *(int *)(param_1 + 0xdc);
      iVar12 = iVar8;
      if ((*(int *)(param_1 + 0xec) == 0) || (-1 < iVar8 - *(int *)(param_1 + 0xec))) {
        *(undefined4 *)(param_1 + 0xec) = 0;
        if ((-1 < iVar8 - *(int *)(param_1 + 0xf4)) || (-1 < iVar8 - *(int *)(param_1 + 0xf8))) {
          FUN_000ea17a(param_1);
          iVar8 = *(int *)(param_1 + 0xdc);
          iVar16 = iVar8 - *(int *)(param_1 + 0xf4);
          iVar12 = iVar8;
          if (-1 < iVar16) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendQueries didn\'t send all its queries (%d - %d = %d) will try again in one second"
                            ,iVar8,*(int *)(param_1 + 0xf4),iVar16);
            iVar8 = *(int *)(param_1 + 0xdc);
            piVar9 = *(int **)(param_1 + 0x130);
            *(int *)(param_1 + 0xf4) = mDNSPlatformOneSecond + iVar8;
            iVar12 = iVar8;
            if ((piVar9 != (int *)0x0) && (*(int **)(param_1 + 0x134) != piVar9)) {
              do {
                if ((0 < piVar9[4]) &&
                   ((piVar9[0xe] == 0 && (-1 < iVar12 - (piVar9[4] + piVar9[3]))))) {
                  uVar3 = DNSTypeName((short)piVar9[0x8d]);
                  LogMsgWithLevel(0,"mDNS_Execute: SendQueries didn\'t send %##s (%s)",piVar9 + 0x4d
                                  ,uVar3,iVar16);
                  iVar8 = *(int *)(param_1 + 0xdc);
                  iVar12 = iVar8;
                }
                piVar9 = (int *)*piVar9;
              } while ((piVar9 != (int *)0x0) && ((int *)*(int *)(param_1 + 0x134) != piVar9));
            }
          }
          iVar16 = iVar12 - *(int *)(param_1 + 0xf8);
          if (-1 < iVar16) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendQueries didn\'t send all its probes (%d - %d = %d) will try again in one second"
                            ,iVar12,*(int *)(param_1 + 0xf8),iVar16);
            iVar8 = *(int *)(param_1 + 0xdc);
            *(int *)(param_1 + 0xf8) = mDNSPlatformOneSecond + iVar8;
            iVar12 = iVar8;
          }
        }
        if (-1 < iVar12 - *(int *)(param_1 + 0xfc)) {
          FUN_00167b44(param_1);
          iVar8 = *(int *)(param_1 + 0xdc);
          iVar12 = iVar8;
          if (-1 < iVar8 - *(int *)(param_1 + 0xfc)) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendResponses didn\'t send all its responses; will try again in one second"
                           );
            iVar8 = *(int *)(param_1 + 0xdc);
            *(int *)(param_1 + 0xfc) = mDNSPlatformOneSecond + iVar8;
            iVar12 = iVar8;
          }
        }
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0xdc);
      iVar12 = iVar8;
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    if ((*(int *)(param_1 + 300) != 0) && (-1 < iVar12 - *(int *)(param_1 + 300))) {
      iVar16 = *(int *)(param_1 + 0x138);
      *(int *)(param_1 + 300) = iVar12 + 0x3fffffff;
      iVar8 = iVar12;
      if (iVar16 != 0) {
        uVar3 = DNSTypeName(*(undefined2 *)(iVar16 + 0x234));
        LogMsgWithLevel(0,"TimeoutQuestions ERROR m->CurrentQuestion already set: %##s (%s)",
                        iVar16 + 0x134,uVar3);
        iVar8 = *(int *)(param_1 + 0xdc);
      }
      *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x130);
      do {
        puVar6 = *(undefined4 **)(param_1 + 0x138);
        do {
          while( true ) {
            iVar12 = iVar8;
            if (puVar6 == (undefined4 *)0x0) goto LAB_001696c0;
            iVar12 = puVar6[0x2f];
            if (iVar12 == 0) goto LAB_00169e32;
            if (iVar8 - iVar12 < 0) {
              if (0 < *(int *)(param_1 + 300) - iVar12) {
                *(int *)(param_1 + 300) = iVar12;
              }
              goto LAB_00169e32;
            }
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"TimeoutQuestions: question %##s timed out, time %d",puVar6 + 0x4d);
            }
            FUN_00162b94(param_1);
            puVar18 = *(undefined4 **)(param_1 + 0x138);
            if (puVar18 == puVar6) break;
            iVar8 = *(int *)(param_1 + 0xdc);
            puVar6 = puVar18;
          }
          puVar6[0x2f] = 0;
          puVar6 = *(undefined4 **)(param_1 + 0x138);
          iVar8 = *(int *)(param_1 + 0xdc);
        } while (puVar18 != puVar6);
LAB_00169e32:
        *(undefined4 *)(param_1 + 0x138) = *puVar6;
      } while( true );
    }
LAB_001696c0:
    if ((*(int *)(param_1 + 0x1fe8) != 0) && (-1 < iVar12 - *(int *)(param_1 + 0x1fe8))) {
      UpdateAllSRVRecords(param_1);
      iVar8 = *(int *)(param_1 + 0xdc);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x100)) {
      CheckNATMappings(param_1);
      iVar8 = *(int *)(param_1 + 0xdc);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x1fe4)) {
      uDNS_Tasks(param_1);
    }
  }
  mDNS_Unlock_(param_1,"mDNS_Execute");
  return *(undefined4 *)(param_1 + 0xe4);
code_r0x0016958a:
  if (piVar14[0x1e] == 3) {
    puVar6 = (undefined4 *)puVar18[0x46];
    if (puVar6 == (undefined4 *)0x0) {
LAB_00169722:
      uVar20 = LocalOnlyRecordAnswersQuestion(piVar14,puVar18);
      puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        FUN_00161d98(param_1,piVar14,1);
        puVar6 = extraout_r1_10;
        if (*(undefined4 **)(param_1 + 0x138) != puVar18) goto LAB_001695a2;
      }
      piVar9 = (int *)*(int *)(param_1 + 0x1fcc);
    }
  }
  goto joined_r0x00169572;
}
