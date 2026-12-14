// 功能：实现 mDNS_StartQuery_internal：初始化、分配或创建对象并建立所需关联；调用 IsLocalDomain、LogMsgWithLevel、u、mDNS_NewMessageID、DNSTypeName，使用字符串 "mDNS_StartQuery_internal: Warning! Target.typ…"，并访问全局量 LAB_001613d2，根据条件分支处理。
// 名称：mDNS_StartQuery_internal
// 地址：0x161374
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StartQuery_internal(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *extraout_r3;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;

  uVar10 = param_2[0x47];
  puVar18 = param_2 + 0x4d;
  if (uVar10 == 0) {
LAB_001613d2:
    iVar7 = param_2[0x46];
    *(undefined2 *)(param_2 + 0x4c) = 0;
    if ((iVar7 == -3) ||
       ((((iVar7 != -2 && (iVar7 != -4)) && (param_2[0x90] == 0)) &&
        (iVar7 = IsLocalDomain(puVar18), iVar7 == 0)))) goto LAB_00161424;
    *(undefined2 *)((int)param_2 + 0x132) = 0;
  }
  else {
    if (((uVar10 & 0xfffffffd) != 4) ||
       ((*(short *)(param_2 + 0x4c) != 0x3500 && (*(short *)(param_2 + 0x4c) != -0x16ec)))) {
      LogMsgWithLevel(0,
                      "mDNS_StartQuery_internal: Warning! Target.type = %ld port = %u (Client forgot to initialize before calling mDNS_StartQuery? for question %##s)"
                      ,uVar10,CONCAT11(*(undefined1 *)(param_2 + 0x4c),
                                       *(undefined1 *)((int)param_2 + 0x131)),puVar18);
      param_2[0x47] = 0;
      goto LAB_001613d2;
    }
LAB_00161424:
    uVar3 = mDNS_NewMessageID(param_1);
    *(undefined2 *)((int)param_2 + 0x132) = uVar3;
  }
  uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
  debugf_("mDNS_StartQuery: %##s (%s)",puVar18,uVar4);
  if (*(int *)(param_1 + 0x148) == 0) {
    return 0xfffefff6;
  }
  uVar10 = DomainNameLengthLimit(puVar18,param_2 + 0x8d);
  if (0x100 < uVar10) {
    uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
    LogMsgWithLevel(0,"Attempt to start query with invalid qname %##s (%s)",puVar18,uVar4);
    return 0xfffefff3;
  }
  if ((param_2[0x46] == -2) || (param_2[0x46] == -4)) {
    puVar11 = (undefined4 *)(param_1 + 0x13c);
  }
  else {
    puVar11 = (undefined4 *)(param_1 + 0x130);
  }
  puVar13 = (undefined4 *)*puVar11;
  if ((undefined4 *)*puVar11 != (undefined4 *)0x0) {
    do {
      puVar11 = puVar13;
      if (param_2 == puVar11) {
        uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        LogMsgWithLevel(0,
                        "Error! Tried to add a question %##s (%s) %p that\'s already in the active list"
                        ,puVar18,uVar4,param_2);
        return 0xfffefff5;
      }
      puVar13 = (undefined4 *)*puVar11;
    } while ((undefined4 *)*puVar11 != (undefined4 *)0x0);
  }
  *puVar11 = param_2;
  iVar7 = param_2[0x46];
  if (((iVar7 != -2 && iVar7 != 0) && (iVar7 != -3)) && (iVar7 != -4)) {
    for (piVar16 = *(int **)(param_1 + 0x1fd4); piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      if (iVar7 == piVar16[0x50a]) goto LAB_001614b2;
    }
    uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
    LogMsgWithLevel(0,
                    "Note: InterfaceID %p for question %##s (%s) not currently found in active interface list"
                    ,iVar7,puVar18,uVar4);
  }
LAB_001614b2:
  *param_2 = 0;
  uVar4 = DomainNameHashValue(puVar18);
  param_2[1] = uVar4;
  uVar10 = DomainNameHashValue(puVar18);
  uVar4 = FUN_0015a7e4(param_1,puVar18,uVar4,uVar10 % 499);
  param_2[2] = uVar4;
  param_2[3] = *(undefined4 *)(param_1 + 0xdc);
  param_2[5] = 0;
  iVar7 = mDNSPlatformOneSecond + 2;
  param_2[4] = iVar7 / 3;
  uVar4 = *(undefined4 *)(param_1 + 0x110);
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[6] = uVar4;
  *(undefined1 *)(param_2 + 0x2e) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  uVar4 = GetAuthInfoForQuestion(param_1,param_2,iVar7 * 0x55555556);
  param_2[0xd] = uVar4;
  if (param_2[0x92] == 0) {
    param_2[0x2d] = 0;
  }
  else {
    uVar4 = FUN_00158a90(param_1,puVar18,*(undefined2 *)(param_2 + 0x8d),param_2[0x46]);
    param_2[0x2d] = uVar4;
  }
  puVar11 = *(undefined4 **)(param_1 + 0x130);
  if (param_2 != puVar11 && puVar11 != (undefined4 *)0x0) {
LAB_0016157a:
    if (puVar11[0x46] == param_2[0x46]) {
      if ((puVar11[0x47] != 0) || (param_2[0x47] != 0)) {
        iVar7 = mDNSSameAddress(puVar11 + 0x47,param_2 + 0x47);
        if (iVar7 == 0) goto LAB_00161570;
        if (*(short *)(puVar11 + 0x4c) == *(short *)(param_2 + 0x4c)) goto LAB_00161592;
        puVar11 = (undefined4 *)*puVar11;
        if (puVar11 == (undefined4 *)0x0 || param_2 == puVar11) goto LAB_0016161c;
        goto LAB_0016157a;
      }
LAB_00161592:
      if (puVar11[0x8d] != param_2[0x8d]) goto LAB_00161570;
      if ((puVar11[0x8e] == 0) || (*(short *)((int)puVar11 + 0x132) == 0)) {
        bVar9 = true;
        if (param_2[0x8e] != 0) {
LAB_001615b0:
          if ((*(short *)((int)param_2 + 0x132) != 0) == bVar9) goto LAB_00161570;
        }
        if ((((puVar11[0xd] == 0) || (param_2[0xd] != 0)) && (puVar11[0x2d] == param_2[0x2d])) &&
           ((puVar11[1] == param_2[1] &&
            (iVar7 = SameDomainName(puVar11 + 0x4d,puVar18), iVar7 != 0)))) goto LAB_00161620;
      }
      else if (param_2[0x8e] != 0) {
        bVar9 = false;
        goto LAB_001615b0;
      }
    }
LAB_00161570:
    puVar11 = (undefined4 *)*puVar11;
    if (puVar11 == (undefined4 *)0x0 || param_2 == puVar11) goto LAB_0016161c;
    goto LAB_0016157a;
  }
LAB_0016161c:
  puVar11 = (undefined4 *)0x0;
LAB_00161620:
  param_2[0xe] = puVar11;
  param_2[0xf] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  uVar4 = *(undefined4 *)(param_1 + 0xdc);
  param_2[0x2c] = 0;
  param_2[0x30] = 0;
  param_2[0x2b] = uVar4;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3e] = 0;
  *(undefined1 *)((int)param_2 + 0xfe) = 0;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  *(undefined2 *)(param_2 + 0x3d) = 0;
  *(undefined2 *)(param_2 + 0x43) = 0;
  param_2[0x40] = 1;
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  *(undefined1 *)(param_2 + 0x36) = 0;
  param_2[0x2f] = 0;
  if (*(char *)((int)param_2 + 0x251) == '\0') {
    *(undefined1 *)((int)param_2 + 0xb9) = 0;
  }
  else {
    *(undefined1 *)((int)param_2 + 0xb9) = 3;
    uVar10 = DomainNameHashValue(puVar18);
    iVar7 = CacheGroupForName(param_1,uVar10 % 499,param_2[1],puVar18);
    if ((iVar7 != 0) && (piVar16 = *(int **)(iVar7 + 8), piVar16 != (int *)0x0)) {
      do {
        iVar7 = SameNameRecordAnswersQuestion(piVar16 + 1,param_2);
        if (iVar7 != 0) {
          if (mDNS_LoggingEnabled != 0) {
            uVar4 = GetRRDisplayString_rdb(piVar16 + 1,piVar16[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"mDNS_PurgeBeforeResolve: Flushing %s",uVar4);
          }
          mDNS_PurgeCacheResourceRecord(param_1,piVar16);
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
    puVar11 = (undefined4 *)param_2[0xe];
  }
  if (puVar11 != (undefined4 *)0x0) {
    param_2[0xd] = puVar11[0xd];
  }
  param_2[0x11] = 0;
  param_2[0x14] = 0;
  param_2[0x17] = 0;
  param_2[0x1a] = 0;
  param_2[0x1d] = 0;
  param_2[0x20] = 0;
  param_2[0x23] = 0;
  param_2[0x26] = 0;
  uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
  puVar11 = *(undefined4 **)(param_1 + 0xdc);
  if (param_2[2] == 0) {
    iVar8 = param_2[0xe];
    iVar7 = 0;
    iVar6 = 0;
    if (iVar8 == 0) goto LAB_001617dc;
LAB_00161712:
    pcVar15 = "duplicate of";
    iVar7 = iVar6;
  }
  else {
    iVar8 = param_2[0xe];
    iVar7 = param_2[2] - (int)puVar11;
    iVar6 = iVar7;
    if (iVar8 != 0) goto LAB_00161712;
LAB_001617dc:
    pcVar15 = "not duplicate";
  }
  debugf_("mDNS_StartQuery: Question %##s (%s) Interface %p Now %d Send in %d Answer in %d (%p) %s (%p)"
          ,puVar18,uVar4,param_2[0x46],puVar11,(param_2[4] + param_2[3]) - (int)puVar11,iVar7,
          param_2,pcVar15,iVar8);
  iVar7 = param_2[2];
  if ((iVar7 == 0) || (mDNS_LoggingEnabled == 0)) {
    iVar7 = param_2[0x46];
  }
  else {
    iVar6 = *(int *)(param_1 + 0xdc);
    puVar11 = (undefined4 *)DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
    LogMsgWithLevel(3,
                    "mDNS_StartQuery_internal: Delaying answering for %d ticks while cache stabilizes for %##s (%s)"
                    ,iVar7 - iVar6,puVar18,puVar11);
    iVar7 = param_2[0x46];
  }
  if ((iVar7 == -2) || (iVar7 == -4)) {
    if (*(int *)(param_1 + 0x140) == 0) {
      *(undefined4 **)(param_1 + 0x140) = param_2;
      return 0;
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x134) == 0) {
    *(undefined4 **)(param_1 + 0x134) = param_2;
  }
  if (*(short *)((int)param_2 + 0x132) == 0) {
    if (*(char *)(param_2 + 0x94) == '\0') goto LAB_0016176c;
    iVar7 = *(int *)(param_1 + 0xdc);
    uVar4 = CountLabels(puVar18);
    piVar16 = *(int **)(param_1 + 0x1ff0);
    if (piVar16 == (int *)0x0) {
      if (mDNS_LoggingEnabled != 0) {
        puVar11 = (undefined4 *)&DAT_00000005;
        LogMsgWithLevel(3,"GetTimeoutForMcastQuestion: question %##s curmatch %p, Timeout %d",
                        puVar18,0,5);
      }
LAB_00161b54:
      iVar6 = 5;
    }
    else {
      piVar17 = (int *)0x0;
      puVar13 = (undefined4 *)0xffffffff;
      do {
        puVar5 = (undefined4 *)CountLabels(piVar16 + 3);
        puVar11 = puVar13;
        iVar6 = FUN_00159bcc(puVar18,uVar4,piVar16 + 3,puVar5,puVar13);
        piVar12 = extraout_r3;
        if (iVar6 == 1) {
          piVar12 = piVar16;
        }
        piVar16 = (int *)*piVar16;
        if (iVar6 == 1) {
          piVar17 = piVar12;
        }
        else {
          puVar5 = puVar13;
        }
        puVar13 = puVar5;
      } while (piVar16 != (int *)0x0);
      if (mDNS_LoggingEnabled != 0) {
        if (piVar17 == (int *)0x0) {
          puVar11 = (undefined4 *)&DAT_00000005;
        }
        else {
          puVar11 = (undefined4 *)piVar17[0x43];
        }
        LogMsgWithLevel(3,"GetTimeoutForMcastQuestion: question %##s curmatch %p, Timeout %d",
                        puVar18,piVar17,puVar11);
      }
      if (piVar17 == (int *)0x0) goto LAB_00161b54;
      iVar6 = piVar17[0x43];
    }
    iVar7 = mDNSPlatformOneSecond * iVar6 + iVar7;
    if (iVar7 == 0) {
      iVar7 = 1;
      param_2[0x2f] = 1;
    }
    else {
      param_2[0x2f] = iVar7;
    }
  }
  else {
    iVar7 = SetValidDNSServers(param_1,param_2);
    if (*(char *)(param_2 + 0x94) != '\0') {
      iVar6 = mDNSPlatformOneSecond * iVar7 + *(int *)(param_1 + 0xdc);
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      param_2[0x2f] = iVar6;
    }
    iVar6 = param_2[0xe];
    if (iVar6 == 0) {
      uVar4 = GetServerForQuestion(param_1,param_2);
      param_2[0x32] = uVar4;
      if (mDNS_LoggingEnabled != 0) {
        puVar11 = (undefined4 *)DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        iVar6 = param_2[0x32];
        if (iVar6 == 0) {
          uVar1 = 0;
          uVar2 = 0;
          iVar8 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(iVar6 + 0x1c);
          iVar8 = iVar6 + 8;
          uVar2 = *(undefined1 *)(iVar6 + 0x1d);
        }
        LogMsgWithLevel(3,
                        "mDNS_StartQuery_internal: question %p %##s (%s) Timeout %d, DNS Server %#a:%d"
                        ,param_2,puVar18,puVar11,iVar7,iVar8,CONCAT11(uVar1,uVar2));
      }
LAB_00161ad6:
      if (param_2[0xe] == 0) {
        FUN_0015fa1c(param_1,param_2);
      }
    }
    else {
      uVar4 = *(undefined4 *)(iVar6 + 0xd0);
      param_2[0x33] = *(undefined4 *)(iVar6 + 0xcc);
      param_2[0x34] = uVar4;
      param_2[0x32] = *(undefined4 *)(iVar6 + 200);
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        iVar8 = param_2[0x32];
        if (iVar8 == 0) {
          uVar1 = 0;
          uVar2 = 0;
          iVar14 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(iVar8 + 0x1c);
          iVar14 = iVar8 + 8;
          uVar2 = *(undefined1 *)(iVar8 + 0x1d);
        }
        LogMsgWithLevel(3,
                        "mDNS_StartQuery_internal: Duplicate question %p (%p) %##s (%s), Timeout %d, DNS Server %#a:%d"
                        ,param_2,iVar6,puVar18,uVar4,iVar7,iVar14,CONCAT11(uVar1,uVar2));
        puVar11 = puVar18;
        goto LAB_00161ad6;
      }
    }
    if ((param_2[0x8e] != 0) && (*(int *)(param_1 + 0x27b4) == 0)) {
      *(undefined2 *)(param_1 + 0x27a6) = *(undefined2 *)(param_1 + 0x18);
      *(undefined2 *)(param_1 + 0x27a8) = *(undefined2 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x27b0) = 0x159bf9;
      *(undefined1 *)(param_1 + 0x27a4) = 1;
      *(undefined4 *)(param_1 + 0x27b4) = 1;
      mDNS_StartNATOperation_internal(param_1,param_1 + 0x277c);
    }
LAB_0016176c:
    iVar7 = param_2[0x2f];
    if (iVar7 == 0) goto LAB_00161776;
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"SetNextQueryTime: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                    *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),puVar11);
    iVar7 = param_2[0x2f];
  }
  if (0 < *(int *)(param_1 + 300) - iVar7) {
    *(int *)(param_1 + 300) = iVar7;
  }
LAB_00161776:
  SetNextQueryTime(param_1,param_2);
  return 0;
}
