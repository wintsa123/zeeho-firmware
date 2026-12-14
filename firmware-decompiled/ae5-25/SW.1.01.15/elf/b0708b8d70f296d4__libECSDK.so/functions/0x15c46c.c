// 功能：实现 mDNS_Register_internal：初始化、分配或创建对象并建立所需关联；调用 GetRRDisplayString_rdb、LogMsgWithLevel、IsLocalDomain、DomainNameHashValue、AuthGroupForRecord，使用字符串 "mDNS_Register_internal: TTL %X should be 1 - …"，并访问全局量 LAB_0015c538，根据条件分支处理。
// 名称：mDNS_Register_internal
// 地址：0x15c46c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_Register_internal(int param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  char cVar15;
  int iVar16;
  int *piVar17;
  undefined1 *puVar18;
  int *piVar19;

  sVar2 = *(short *)((int)param_2 + 6);
  if (sVar2 == 0x27 || (sVar2 == 0xc || (sVar2 == 5 || sVar2 == 2))) {
    puVar18 = (undefined1 *)(param_2[9] + 4);
  }
  else if (sVar2 == 0x24 || (sVar2 == 0x15 || (sVar2 == 0x12 || sVar2 == 0xf))) {
    puVar18 = (undefined1 *)(param_2[9] + 6);
  }
  else if (sVar2 == 0x21) {
    puVar18 = (undefined1 *)(param_2[9] + 10);
  }
  else {
    puVar18 = (undefined1 *)0x0;
  }
  iVar16 = param_2[3];
  piVar13 = (int *)(param_1 + 0x1fc0);
  if (iVar16 < 1) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"mDNS_Register_internal: TTL %X should be 1 - 0x7FFFFFFF %s",iVar16,uVar6);
    return 0xfffefffc;
  }
  if ((char)param_2[1] == '\0') {
    uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"mDNS_Register_internal: RecordType must be non-zero %s",uVar6);
    return 0xfffefffc;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"mDNS_Register_internal: Shutting down, can\'t register %s",uVar6);
    return 0xfffeffe5;
  }
  piVar17 = piVar13;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar16 = param_2[7];
    if (iVar16 == 0) {
      if (*(char *)((int)param_2 + 0x46) == '\0') {
        iVar7 = IsLocalDomain(param_2[8]);
        if (iVar7 == 0) goto LAB_0015c538;
        if (param_2[7] != 0) {
          iVar16 = param_2[7];
          goto LAB_0015c4ea;
        }
      }
LAB_0015cb8c:
      iVar7 = -2;
      param_2[7] = -2;
      param_2[0x1e] = 2;
    }
    else {
LAB_0015c4ea:
      if (iVar16 == -4) goto LAB_0015cb8c;
      if (iVar16 == -2) goto LAB_0015c538;
      for (piVar10 = *(int **)(param_1 + 0x1fd4); iVar7 = iVar16, piVar10 != (int *)0x0;
          piVar10 = (int *)*piVar10) {
        if (piVar10[0x50a] == iVar16) {
          if (*(char *)((int)piVar10 + 0x149a) == '\0') {
            param_2[7] = -2;
            param_2[0x1e] = 2;
            if (iVar16 != -2) goto LAB_0015c52a;
            goto LAB_0015c9a2;
          }
          break;
        }
      }
    }
    if (iVar7 != iVar16) {
LAB_0015c52a:
      if (mDNS_LoggingEnabled != 0) {
        uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"mDNS_Register_internal: Diverting record to local-only %s",uVar6);
      }
    }
  }
LAB_0015c538:
  if (param_2[0x1e] - 2U < 2) {
LAB_0015c9a2:
    uVar5 = DomainNameHashValue(param_2[8]);
    iVar16 = AuthGroupForRecord(param_1 + 0x10f4,uVar5 % 499,param_2 + 1);
    if (iVar16 != 0) {
      for (piVar10 = *(int **)(iVar16 + 8); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        if (piVar10 == param_2) {
          iVar16 = param_2[8];
          uVar6 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
          LogMsgWithLevel(0,
                          "mDNS_Register_internal: ERROR!! Tried to register LocalOnly AuthRecord %p %##s (%s) that\'s already in the list"
                          ,param_2,iVar16,uVar6);
          return 0xfffefff5;
        }
      }
    }
  }
  else {
    piVar10 = (int *)*piVar13;
    if ((int *)*piVar13 != (int *)0x0) {
      do {
        piVar17 = piVar10;
        if (piVar17 == param_2) {
          iVar16 = param_2[8];
          uVar6 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
          LogMsgWithLevel(0,
                          "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the list"
                          ,param_2,iVar16,uVar6);
          return 0xfffefff5;
        }
        piVar10 = (int *)*piVar17;
      } while ((int *)*piVar17 != (int *)0x0);
    }
  }
  piVar10 = (int *)(param_1 + 0x1fc4);
  piVar14 = *(int **)(param_1 + 0x1fc4);
  if (*(int **)(param_1 + 0x1fc4) != (int *)0x0) {
    do {
      piVar10 = piVar14;
      if (param_2 == piVar10) {
        iVar16 = param_2[8];
        uVar6 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
        LogMsgWithLevel(0,
                        "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the Duplicate list"
                        ,param_2,iVar16,uVar6);
        return 0xfffefff5;
      }
      piVar14 = (int *)*piVar10;
    } while ((int *)*piVar10 != (int *)0x0);
  }
  if (param_2[0xd] != 0) {
    if ((char)param_2[1] != '\x02') {
      iVar16 = param_2[8];
      uVar6 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
      LogMsgWithLevel(0,
                      "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn && RecordType != kDNSRecordTypeUnique"
                      ,iVar16,uVar6);
      return 0xfffefff3;
    }
    *(undefined1 *)(param_2 + 1) = 0x10;
    bVar1 = *(byte *)(param_2[0xd] + 4);
    if ((bVar1 & 0x32) == 0) {
      iVar16 = param_2[8];
      uVar6 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
      LogMsgWithLevel(bVar1 & 0x32,
                      "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn->RecordType bad type %X"
                      ,iVar16,uVar6,*(undefined1 *)(param_2[0xd] + 4));
      return 0xfffefff3;
    }
  }
  if ((param_2[7] != 0) && (1 < param_2[0x1e] - 2U)) {
    piVar14 = *(int **)(param_1 + 0x1fd4);
    while( true ) {
      if (piVar14 == (int *)0x0) {
        debugf_("mDNS_Register_internal: Bogus InterfaceID %p in resource record");
        return 0xfffefffb;
      }
      if (param_2[7] == piVar14[0x50a]) break;
      piVar14 = (int *)*piVar14;
    }
  }
  cVar15 = (char)param_2[0x11];
  *param_2 = 0;
  if (cVar15 != '\0' && puVar18 != (undefined1 *)0x0) {
    *puVar18 = 0;
  }
  if (cVar15 != '\0' && puVar18 != (undefined1 *)0x0) {
    cVar15 = (char)param_2[0x11];
  }
  *(undefined1 *)(param_2 + 0x1f) = 0;
  if ((char)param_2[1] == '\x02') {
    uVar8 = 3;
  }
  else {
    uVar8 = 0;
  }
  *(undefined1 *)((int)param_2 + 0x7d) = uVar8;
  *(undefined2 *)(param_2 + 0x20) = 0;
  *(undefined1 *)((int)param_2 + 0x82) = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  *(undefined2 *)((int)param_2 + 0x7e) = 8;
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  if (cVar15 == '\0') {
    FUN_001587e0(param_1,param_2);
  }
  param_2[0x31] = 0;
  *(undefined2 *)(param_2 + 0x32) = 0;
  param_2[0x33] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x34] = 10;
  if ((*(int *)((int)param_2 + 0x49) != 0) && (param_2[0x17] == 0)) {
    *(undefined1 *)((int)param_2 + 0x7e) = 2;
  }
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  *(undefined2 *)(param_2 + 0x3b) = 0;
  param_2[0x55] = 0;
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  param_2[0x53] = 0;
  *(undefined2 *)(param_2 + 0x54) = 0;
  param_2[0x3c] = param_2[8];
  if ((*(short *)((int)param_2 + 6) == 0x10) && ((short)param_2[4] == 0)) {
    *(undefined2 *)(param_2 + 4) = 1;
    *(undefined1 *)(param_2[9] + 4) = 0;
  }
  if ((char)param_2[0x11] == '\0') {
    uVar4 = GetRDLength(param_2 + 1);
    *(undefined2 *)(param_2 + 4) = uVar4;
    uVar4 = GetRDLength(param_2 + 1,1);
    *(undefined2 *)((int)param_2 + 0x12) = uVar4;
  }
  else {
    FUN_00158d64(param_1,param_2);
    if (param_2[0x37] == 8) {
      sVar2 = *(short *)((int)param_2 + 6);
      if (sVar2 == 0x27 || (sVar2 == 0xc || (sVar2 == 5 || sVar2 == 2))) {
        puVar11 = (undefined1 *)(param_2[9] + 4);
LAB_0015c7bc:
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0;
        }
      }
      else {
        if (sVar2 == 0x24 || (sVar2 == 0x15 || (sVar2 == 0x12 || sVar2 == 0xf))) {
          puVar11 = (undefined1 *)(param_2[9] + 6);
          goto LAB_0015c7bc;
        }
        if (sVar2 == 0x21) {
          puVar11 = (undefined1 *)(param_2[9] + 10);
          goto LAB_0015c7bc;
        }
      }
      if (mDNS_LoggingEnabled != 0) {
        uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"mDNS_Register_internal: record %s in NoTarget state",uVar6);
      }
    }
  }
  uVar5 = DomainNameLengthLimit(param_2[8],param_2[8] + 0x100);
  if (0x100 < uVar5) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"Attempt to register record with invalid name: %s",uVar6);
    return 0xfffefff3;
  }
  iVar16 = ValidateRData(*(undefined2 *)((int)param_2 + 6),(short)param_2[4],param_2[9]);
  if (iVar16 == 0) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"Attempt to register record with invalid rdata: %s",uVar6);
    return 0xfffefff3;
  }
  iVar16 = DomainNameHashValue(param_2[8]);
  param_2[5] = iVar16;
  if (puVar18 == (undefined1 *)0x0) {
    iVar16 = RDataHashValue(param_2 + 1);
  }
  else {
    iVar16 = DomainNameHashValue(puVar18);
  }
  param_2[6] = iVar16;
  if (param_2[0x1e] - 2U < 2) {
    if ((*(byte *)(param_2 + 1) & 0x32) == 0) {
      if ((param_2[7] == 0) && (*(char *)((int)param_2 + 0x46) == '\0')) goto LAB_0015cab2;
    }
    else {
      uVar5 = DomainNameHashValue(param_2[8]);
      iVar16 = AuthGroupForRecord(param_1 + 0x10f4,uVar5 % 499,param_2 + 1);
      if (iVar16 != 0) {
        piVar19 = (int *)(iVar16 + 8);
        piVar14 = *(int **)(iVar16 + 8);
        while (piVar14 != (int *)0x0) {
          piVar9 = (int *)param_2[0xe];
          if ((int *)param_2[0xe] == (int *)0x0) {
            piVar9 = param_2;
          }
          piVar12 = (int *)piVar14[0xe];
          if ((int *)piVar14[0xe] == (int *)0x0) {
            piVar12 = piVar14;
          }
          if (((piVar9 != piVar12) && (*(short *)((int)piVar14 + 6) == *(short *)((int)param_2 + 6))
              ) && (iVar16 = FUN_00159ec0(piVar14,param_2), iVar16 != 0)) {
            iVar16 = *piVar19;
            if (((*(short *)(iVar16 + 6) != *(short *)((int)param_2 + 6)) ||
                (*(short *)(iVar16 + 8) != (short)param_2[2])) ||
               ((*(short *)(iVar16 + 0x10) != (short)param_2[4] ||
                ((*(int *)(iVar16 + 0x18) != param_2[6] ||
                 (iVar16 = SameRDataBody(iVar16 + 4,param_2[9] + 4,SameDomainName), iVar16 == 0)))))
               ) {
              if (mDNS_LoggingEnabled == 0) {
                return 0xfffefff4;
              }
              uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(3,"mDNS_Register_internal: Name conflict %s (%p), InterfaceID %p",
                              uVar6,param_2,param_2[7]);
              return 0xfffefff4;
            }
          }
          piVar19 = (int *)*piVar19;
          piVar14 = (int *)*piVar19;
        }
      }
      if ((param_2[7] == 0) && (*(char *)((int)param_2 + 0x46) == '\0')) {
LAB_0015cab2:
        iVar16 = IsLocalDomain(param_2[8]);
        if (iVar16 == 0) {
          if (*(int *)(param_1 + 0x1fc8) == 0) {
            *(int **)(param_1 + 0x1fc8) = param_2;
          }
          piVar13 = (int *)*piVar17;
          if ((int *)*piVar17 != (int *)0x0) {
            for (; (int *)*piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            }
            piVar17 = piVar13;
          }
          *piVar17 = (int)param_2;
          *(undefined1 *)((int)param_2 + 0x7d) = 0;
          *(undefined1 *)((int)param_2 + 0x7e) = 0;
          if ((char)param_2[1] == '\x02') {
            *(undefined1 *)(param_2 + 1) = 0x10;
          }
          if (param_2[0x37] == 8) {
            return 0;
          }
          ActivateUnicastRegistration(param_1,param_2);
          return 0;
        }
      }
      if (1 < param_2[0x1e] - 2U) goto LAB_0015c6f8;
    }
    *(undefined1 *)((int)param_2 + 0x7d) = 0;
    *(undefined1 *)((int)param_2 + 0x7e) = 0;
    uVar5 = DomainNameHashValue(param_2[8]);
    iVar7 = AuthGroupForRecord(param_1 + 0x10f4,uVar5 % 499,param_2 + 1);
    iVar16 = param_2[9];
    if (iVar7 != 0) {
      piVar14 = (int *)(iVar7 + 8);
LAB_0015c8ce:
      iVar16 = iVar16 + 4;
      piVar13 = (int *)*piVar14;
      if (piVar13 != (int *)0x0) {
        do {
          if (piVar13[7] == param_2[7]) {
            bVar3 = *(byte *)(piVar13 + 1);
            bVar1 = *(byte *)(param_2 + 1);
            if (((((bVar3 != bVar1) && (bVar1 != 1 && ((bVar3 | bVar1) != 0x12 && bVar3 != 1))) ||
                 (*(short *)((int)piVar13 + 6) != *(short *)((int)param_2 + 6))) ||
                (((short)piVar13[2] != (short)param_2[2] || (piVar13[5] != param_2[5])))) ||
               (((short)piVar13[4] != (short)param_2[4] || (piVar13[6] != param_2[6]))))
            goto LAB_0015c8dc;
            iVar16 = SameRDataBody(piVar13 + 1,iVar16,SameDomainName);
            if ((iVar16 != 0) &&
               (iVar16 = SameDomainName(*(undefined4 *)(*piVar14 + 0x20),param_2[8]), iVar16 != 0))
            goto code_r0x0015ce8a;
            piVar14 = (int *)*piVar14;
            iVar16 = param_2[9] + 4;
          }
          else {
LAB_0015c8dc:
            piVar14 = piVar13;
          }
          piVar13 = (int *)*piVar14;
          if (piVar13 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0015c8e4;
    }
    iVar16 = iVar16 + 4;
  }
  else {
    if ((param_2[7] == 0) && (*(char *)((int)param_2 + 0x46) == '\0')) goto LAB_0015cab2;
LAB_0015c6f8:
    iVar16 = param_2[9] + 4;
    for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
      if (piVar13[7] == param_2[7]) {
        bVar3 = *(byte *)(piVar13 + 1);
        bVar1 = *(byte *)(param_2 + 1);
        if ((((bVar3 == bVar1) || (bVar1 == 1 || (bVar3 == 1 || (bVar3 | bVar1) == 0x12))) &&
            (*(short *)((int)piVar13 + 6) == *(short *)((int)param_2 + 6))) &&
           (((*(short *)(piVar13 + 2) == (short)param_2[2] && (piVar13[5] == param_2[5])) &&
            ((*(short *)(piVar13 + 4) == (short)param_2[4] && (piVar13[6] == param_2[6])))))) {
          iVar16 = SameRDataBody(piVar13 + 1,iVar16,SameDomainName);
          if ((iVar16 != 0) && (iVar16 = SameDomainName(piVar13[8],param_2[8]), iVar16 != 0)) {
            if (*(char *)(piVar13 + 1) != '\x01') goto LAB_0015ce2e;
            *(undefined1 *)((int)piVar13 + 0x7e) = 0;
          }
          iVar16 = param_2[9] + 4;
        }
      }
    }
  }
LAB_0015c8e4:
  uVar6 = GetRRDisplayString_rdb(param_2 + 1,iVar16,param_1 + 0x37);
  debugf_("mDNS_Register_internal: Adding to active record list %s",uVar6);
  if (param_2[0x1e] - 2U < 2) {
    iVar16 = InsertAuthRecord(param_1,param_1 + 0x10f4,param_2);
    if ((iVar16 != 0) && (*(int *)(iVar16 + 0x14) == 0)) {
      *(undefined4 *)(param_1 + 0x1fd0) = 1;
      *(int **)(iVar16 + 0x14) = param_2;
    }
    if ((char)param_2[1] == '\x02') {
      *(undefined1 *)(param_2 + 1) = 0x10;
    }
    FUN_001585a4(param_1,param_2);
    return 0;
  }
  if (*(int *)(param_1 + 0x1fc8) == 0) {
    *(int **)(param_1 + 0x1fc8) = param_2;
  }
  *piVar17 = (int)param_2;
LAB_0015c914:
  if ((param_2[7] == 0) && (*(char *)((int)param_2 + 0x46) == '\0')) goto LAB_0015cb6c;
LAB_0015c920:
  if (1 < *(byte *)(param_2 + 1) - 1) {
    FUN_001585a4(param_1,param_2);
  }
LAB_0015c930:
  mDNS_UpdateAllowSleep(param_1);
  return 0;
code_r0x0015ce8a:
  piVar13 = (int *)*piVar14;
  if (*(char *)((int)piVar13 + 4) != '\x01') goto LAB_0015ce2e;
  *(undefined1 *)((int)piVar13 + 0x7e) = 0;
  iVar16 = param_2[9];
  piVar14 = (int *)*piVar14;
  goto LAB_0015c8ce;
LAB_0015ce2e:
  uVar6 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
  debugf_("mDNS_Register_internal:Adding to duplicate list %s",uVar6);
  *piVar10 = (int)param_2;
  if ((char)param_2[1] != '\x02') goto LAB_0015c914;
  if (*(char *)((int)piVar13 + 4) == '\x10') {
    *(undefined1 *)((int)param_2 + 0x7d) = 0;
  }
  if ((param_2[7] != 0) || (*(char *)((int)param_2 + 0x46) != '\0')) goto LAB_0015c930;
LAB_0015cb6c:
  iVar16 = IsLocalDomain(param_2[8]);
  if (iVar16 == 0) {
    return 0;
  }
  goto LAB_0015c920;
}
