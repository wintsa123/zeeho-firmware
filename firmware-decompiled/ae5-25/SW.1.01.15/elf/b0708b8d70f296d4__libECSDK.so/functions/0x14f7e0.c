// 功能：实现 uDNS_CheckCurrentQuestion：检查条件或比较数据并返回判断结果；调用 FUN_00148b4c、startLLQHandshake、sendLLQRefresh、DNSTypeName、LogMsgWithLevel，使用字符串 "uDNS_CheckCurrentQuestion: Sent %d unanswered…"，并访问全局量 LAB_0014fc76，根据条件分支处理。
// 名称：uDNS_CheckCurrentQuestion
// 地址：0x14f7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void uDNS_CheckCurrentQuestion(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined **ppuVar17;
  undefined4 uVar18;

  piVar14 = *(int **)(param_1 + 0x138);
  if (*(int *)(param_1 + 0xdc) - (piVar14[3] + piVar14[4]) < 0) {
    return;
  }
  iVar11 = piVar14[0x8e];
  if (iVar11 != 0) {
    iVar8 = piVar14[0x40];
    if (iVar8 == 2) {
      if ((piVar14[0xd] == 0) || (*(int *)(piVar14[0xd] + 8) == 0)) {
        FUN_00148b4c(param_1,piVar14,0);
        iVar11 = piVar14[0x8e];
      }
      else {
LAB_0014fc76:
        startLLQHandshake(param_1,piVar14);
        iVar11 = piVar14[0x8e];
      }
    }
    else if (iVar8 == 3) {
      sendLLQRefresh(param_1,piVar14);
      iVar11 = piVar14[0x8e];
    }
    else if (iVar8 == 1) goto LAB_0014fc76;
    if ((iVar11 != 0) && (piVar14[0x40] != 4)) {
      return;
    }
  }
  bVar2 = *(byte *)(piVar14 + 0x36);
  piVar15 = piVar14 + 0x4d;
  iVar11 = piVar14[0x32];
  if (bVar2 < 2) {
    if (iVar11 == 0) {
      if ((short)piVar14[0x35] == 0) goto LAB_0014f852;
      goto LAB_0014fa58;
    }
  }
  else {
    if ((iVar11 != 0) && (mDNS_LoggingEnabled != 0)) {
      uVar18 = DNSTypeName((short)piVar14[0x8d]);
      LogMsgWithLevel(3,
                      "uDNS_CheckCurrentQuestion: Sent %d unanswered queries for %##s (%s) to %#a:%d (%##s)"
                      ,bVar2,piVar15,uVar18,iVar11 + 8,
                      CONCAT11(*(undefined1 *)(iVar11 + 0x1c),*(undefined1 *)(iVar11 + 0x1d)),
                      iVar11 + 0x2c);
    }
    PenalizeDNSServer(param_1,piVar14);
    iVar11 = piVar14[0x32];
    *(undefined2 *)(piVar14 + 0x35) = 1;
    if (iVar11 == 0) {
LAB_0014fa58:
      *(undefined2 *)((int)piVar14 + 0xd6) = 1;
      SetValidDNSServers(param_1,piVar14);
      iVar11 = GetServerForQuestion(param_1,piVar14);
      if (iVar11 != 0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar18 = DNSTypeName((short)piVar14[0x8d]);
          LogMsgWithLevel(3,
                          "uDNS_checkCurrentQuestion: Retrying question %p %##s (%s) DNS Server %#a:%d ThisQInterval %d"
                          ,piVar14,piVar15,uVar18,iVar11 + 8,
                          CONCAT11(*(undefined1 *)(iVar11 + 0x1c),*(undefined1 *)(iVar11 + 0x1d)),
                          piVar14[4]);
        }
        DNSServerChangeForQuestion(param_1,piVar14,iVar11);
      }
      piVar16 = (int *)*piVar14;
      if (piVar16 != (int *)0x0) {
        do {
          if ((int *)piVar16[0xe] == piVar14) {
            iVar11 = piVar14[0x34];
            piVar16[0x33] = piVar14[0x33];
            piVar16[0x34] = iVar11;
            piVar16[0x32] = piVar14[0x32];
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
      iVar11 = piVar14[0x32];
      if (iVar11 == 0) goto LAB_0014f852;
    }
  }
  if (*(int *)(iVar11 + 0x24) == 3) {
LAB_0014f852:
    uVar7 = DomainNameHashValue(piVar15);
    uVar7 = uVar7 % 499;
    iVar11 = CacheGroupForName(param_1,uVar7,piVar14[1],piVar15);
    if ((iVar11 != 0) && (piVar16 = *(int **)(iVar11 + 8), piVar16 != (int *)0x0)) {
      do {
        while (iVar8 = SameNameRecordAnswersQuestion(piVar16 + 1,piVar14), iVar8 != 0) {
          mDNS_PurgeCacheResourceRecord(param_1,piVar16);
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0014f8b4;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
LAB_0014f8b4:
    iVar8 = piVar14[0x32];
    if (iVar8 == 0) {
      iVar12 = piVar14[0x33];
      iVar8 = piVar14[0x34];
      if (iVar12 != 0 || iVar8 != 0) {
        uVar18 = DNSTypeName((short)piVar14[0x8d]);
        LogMsgWithLevel(0,
                        "uDNS_CheckCurrentQuestion: ERROR!!: valid DNSServer bits not zero 0x%x, 0x%x for question %##s (%s)"
                        ,iVar8,iVar12,piVar15,uVar18);
      }
      SetValidDNSServers(param_1,piVar14);
      if (piVar14[0x34] == 0 && piVar14[0x33] == 0) {
        uVar6 = (undefined2)piVar14[0x8d];
        if (mDNS_LoggingEnabled != 0) {
          uVar18 = DNSTypeName(uVar6);
          LogMsgWithLevel(3,"uDNS_CheckCurrentQuestion: no DNS server for %##s (%s)",piVar15,uVar18)
          ;
          uVar6 = (undefined2)piVar14[0x8d];
        }
        piVar14[4] = 0;
      }
      else {
        piVar14[4] = piVar14[4] * 3;
        piVar14[3] = *(int *)(param_1 + 0xdc);
        SetNextQueryTime(param_1,piVar14);
        iVar8 = GetServerForQuestion(param_1,piVar14);
        piVar16 = (int *)*piVar14;
        piVar14[0x32] = iVar8;
        if (piVar16 != (int *)0x0) {
          do {
            if ((int *)piVar16[0xe] == piVar14) {
              iVar8 = piVar14[0x34];
              piVar16[0x33] = piVar14[0x33];
              piVar16[0x34] = iVar8;
              piVar16[0x32] = piVar14[0x32];
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        uVar6 = (undefined2)piVar14[0x8d];
        if (mDNS_LoggingEnabled != 0) {
          iVar12 = piVar14[0x92];
          uVar18 = DNSTypeName(uVar6);
          iVar8 = piVar14[0x32];
          if (iVar8 == 0) {
            uVar3 = 0;
            uVar1 = 0;
            iVar13 = 0;
          }
          else {
            uVar3 = *(undefined1 *)(iVar8 + 0x1c);
            iVar13 = iVar8 + 8;
            uVar1 = *(undefined1 *)(iVar8 + 0x1d);
          }
          LogMsgWithLevel(3,
                          "uDNS_checkCurrentQuestion: Tried all DNS servers, retry question %p SuppressUnusable %d %##s (%s) with DNS Server %#a:%d after 60 seconds, ThisQInterval %d"
                          ,piVar14,iVar12,piVar15,uVar18,iVar13,CONCAT11(uVar3,uVar1),piVar14[4]);
          uVar6 = (undefined2)piVar14[0x8d];
        }
      }
    }
    else {
      piVar14[4] = 0;
      LogMsgWithLevel(0,"uDNS_CheckCurrentQuestion DNS server %#a:%d for %##s is disabled",iVar8 + 8
                      ,CONCAT11(*(undefined1 *)(iVar8 + 0x1c),*(undefined1 *)(iVar8 + 0x1d)),piVar15
                     );
      uVar6 = (undefined2)piVar14[0x8d];
    }
    iVar12 = piVar14[1];
    uVar4 = *(undefined2 *)((int)piVar14 + 0x236);
    iVar8 = CountLabels(piVar15);
    if (iVar8 < 4) {
      debugf_("WABQuestion: question %##s, not enough labels",piVar15);
      uVar18 = 0x3c;
    }
    else {
      puVar9 = &DAT_002bbb48;
      ppuVar17 = &PTR_DAT_003180dc;
      do {
        iVar8 = SameDomainLabel(puVar9,piVar15);
        if (iVar8 != 0) {
          debugf_("WABquestion: WAB question %##s, label1 match",piVar15);
          bVar2 = *(byte *)(piVar14 + 0x4d);
          iVar13 = (int)piVar15 + bVar2 + 1;
          iVar8 = SameDomainLabel(iVar13,&DAT_002bbf08);
          if (iVar8 == 0) {
            debugf_("WABquestion: Not a WAB question %##s, label2 mismatch",piVar15);
            uVar18 = 0x3c;
          }
          else {
            debugf_("WABquestion: WAB question %##s, label2 match",piVar15);
            iVar8 = SameDomainLabel(iVar13 + *(byte *)((int)piVar15 + bVar2 + 1) + 1,&DAT_002c2b30);
            if (iVar8 == 0) {
              debugf_("WABquestion: Not a WAB question %##s, label3 mismatch",piVar15);
              uVar18 = 0x3c;
            }
            else {
              debugf_("WABquestion: WAB question %##s, label3 match",piVar15);
              uVar18 = 900;
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(3,"WABquestion: Question %##s is a WAB question",piVar15);
                uVar18 = 900;
              }
            }
          }
          goto LAB_0014f9b6;
        }
        puVar9 = *ppuVar17;
        ppuVar17 = ppuVar17 + 1;
      } while (puVar9 != (undefined *)0x0);
      debugf_("WABquestion: Not a WAB question %##s, label1 mismatch",piVar15);
      uVar18 = 0x3c;
    }
LAB_0014f9b6:
    MakeNegativeCacheRecord
              (param_1,param_1 + 0x7c5c,piVar15,iVar12,uVar6,uVar4,uVar18,0,piVar14[0x32]);
    *(undefined1 *)(piVar14 + 0x36) = 0;
    iVar8 = *(int *)(param_1 + 0xdc);
    if (iVar8 == 0) {
      iVar8 = 1;
    }
    CreateNewCacheEntry(param_1,uVar7,iVar11,iVar8);
    iVar11 = *(int *)(param_1 + 0xdc);
    if (iVar11 == 0) {
      iVar11 = 1;
    }
    ScheduleNextCacheCheckTime(param_1,uVar7,iVar11);
    *(undefined1 *)(param_1 + 0x7c60) = 0;
    return;
  }
  iVar11 = param_1 + 0x5964;
  uVar7 = param_1 + 0x5970;
  InitializeDNSMessage(iVar11,*(undefined2 *)((int)piVar14 + 0x132),1);
  if ((*(int *)(piVar14[0x32] + 0x24) == 0) && (iVar8 = FUN_001485f4(piVar14), iVar8 == 0)) {
    iVar8 = piVar14[0x32];
    if (mDNSPlatformOneSecond * 3 <= *(int *)(param_1 + 0xdc) - *(int *)(iVar8 + 0x28)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"Sending DNS test query to %#a:%d",iVar8 + 8,
                        CONCAT11(*(undefined1 *)(iVar8 + 0x1c),*(undefined1 *)(iVar8 + 0x1d)));
        iVar8 = piVar14[0x32];
      }
      piVar14[4] = mDNSPlatformOneSecond;
      bVar5 = false;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0xdc);
      uVar10 = putQuestion(iVar11,uVar7,param_1 + 0x7c5c,&DAT_002b7a34,0xc,1);
      *(undefined2 *)(piVar14[0x32] + 0x1e) = *(undefined2 *)(param_1 + 0x5964);
      goto LAB_0014fb2a;
    }
LAB_0014fefa:
    iVar8 = mDNSPlatformOneSecond * 0xe10;
    uVar6 = (undefined2)piVar14[0x8d];
    iVar11 = piVar14[4] * 3;
    *(char *)(piVar14 + 0x36) = (char)piVar14[0x36] + '\x01';
    piVar14[4] = iVar11;
    if (iVar8 < iVar11) {
      piVar14[4] = iVar8;
      iVar11 = iVar8;
    }
  }
  else {
    uVar10 = putQuestion(iVar11,uVar7,param_1 + 0x7c5c,piVar15,(short)piVar14[0x8d],
                         *(undefined2 *)((int)piVar14 + 0x236));
    bVar5 = false;
    if ((piVar14[0xd] != 0) && (bVar5 = false, *(int *)(piVar14[0xd] + 8) != 0)) {
      bVar5 = true;
    }
LAB_0014fb2a:
    if ((uVar7 < uVar10) &&
       ((*(int *)(piVar14[0x32] + 0x24) != 2 || (iVar8 = FUN_001485f4(piVar14), iVar8 != 0)))) {
      if (bVar5) {
        if (piVar14[0x37] != 0) {
          CancelGetZoneData(param_1);
        }
        if (piVar14[0x8e] == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 2;
        }
        iVar11 = StartGetZoneData(param_1,piVar15,uVar18,0x14bd35,piVar14);
        iVar12 = piVar14[0x40];
        piVar14[0x37] = iVar11;
        iVar11 = mDNSPlatformOneSecond;
        if (iVar12 == 4) {
          iVar8 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
          iVar12 = piVar14[0x40];
          uVar7 = (uint)(iVar11 * 900 + iVar8) / 3;
        }
        else {
          uVar7 = piVar14[4];
        }
        iVar8 = mDNSPlatformOneSecond;
        iVar11 = uVar7 * 3;
        uVar6 = (undefined2)piVar14[0x8d];
        piVar14[4] = iVar11;
        iVar13 = iVar8 * 0xe10;
        *(char *)(piVar14 + 0x36) = (char)piVar14[0x36] + '\x01';
        if (iVar13 < iVar11) {
          piVar14[4] = iVar13;
          iVar11 = iVar13;
        }
        goto LAB_0014fbb0;
      }
      uVar18 = DNSTypeName((short)piVar14[0x8d]);
      iVar8 = piVar14[0x32];
      if (iVar8 == 0) {
        uVar1 = 0;
        uVar3 = 0;
        iVar12 = 0;
      }
      else {
        uVar1 = *(undefined1 *)(iVar8 + 0x1c);
        iVar12 = iVar8 + 8;
        uVar3 = *(undefined1 *)(iVar8 + 0x1d);
      }
      uVar7 = (uint)*(byte *)(piVar14 + 0x36);
      debugf_("uDNS_CheckCurrentQuestion sending %p %##s (%s) %#a:%d UnansweredQueries %d",piVar14,
              piVar15,uVar18,iVar12,CONCAT11(uVar1,uVar3),uVar7);
      uVar6 = (undefined2)(uVar7 >> 0x10);
      iVar8 = piVar14[0x30];
      if (iVar8 == 0) {
        iVar8 = mDNSPlatformUDPSocket(param_1,0);
        piVar14[0x30] = iVar8;
        iVar12 = -0x10003;
        if (iVar8 != 0) goto LAB_0014fec6;
      }
      else {
LAB_0014fec6:
        iVar12 = piVar14[0x32];
        iVar12 = mDNSSendDNSMessage(param_1,iVar11,uVar10,*(undefined4 *)(iVar12 + 4),iVar8,
                                    iVar12 + 8,CONCAT22(uVar6,*(undefined2 *)(iVar12 + 0x1c)),0,0);
        if (iVar12 == 0) goto LAB_0014fefa;
      }
      debugf_("ERROR: uDNS_idle - mDNSSendDNSMessage - %d",iVar12);
      goto LAB_000e09a8;
    }
    uVar6 = (undefined2)piVar14[0x8d];
    iVar11 = piVar14[4] * 3;
    *(char *)(piVar14 + 0x36) = (char)piVar14[0x36] + '\x01';
    piVar14[4] = iVar11;
    iVar8 = mDNSPlatformOneSecond;
    iVar12 = mDNSPlatformOneSecond * 0xe10;
    if (iVar12 < iVar11) {
      piVar14[4] = iVar12;
      iVar11 = iVar12;
    }
    if (bVar5) {
      iVar12 = piVar14[0x40];
LAB_0014fbb0:
      if (iVar12 != 4) {
        if (iVar11 < iVar8 * 3) {
          iVar11 = iVar11 * 3;
          piVar14[4] = iVar11;
        }
        if (iVar8 * 900 < iVar11) {
          piVar14[4] = iVar8 * 900;
        }
        if (mDNS_LoggingEnabled == 0) {
          iVar11 = piVar14[4];
        }
        else {
          uVar18 = DNSTypeName(uVar6);
          LogMsgWithLevel(3,
                          "uDNS_CheckCurrentQuestion: private non polling question for %##s (%s) will be retried in %d ms"
                          ,piVar15,uVar18,piVar14[4]);
          uVar6 = (undefined2)piVar14[0x8d];
          iVar11 = piVar14[4];
        }
      }
    }
  }
  uVar18 = DNSTypeName(uVar6);
  debugf_("Increased ThisQInterval to %d for %##s (%s)",iVar11,piVar15,uVar18);
LAB_000e09a8:
  piVar14[3] = *(int *)(param_1 + 0xdc);
  SetNextQueryTime(param_1,piVar14);
  return;
}
