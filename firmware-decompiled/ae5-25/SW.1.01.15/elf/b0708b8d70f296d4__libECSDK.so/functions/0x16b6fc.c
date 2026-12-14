// 功能：实现 uDNS_SetupDNSConfig：处理相关业务逻辑；调用 debugf_、uDNS_SetupSearchDomains、mDNS_Lock_、mDNSPlatformSetDNSConfig、mDNSPlatformMemFree，使用字符串 "uDNS_SetupDNSConfig: entry"，并访问全局量 LAB_0016b7b2，根据条件分支处理。
// 名称：uDNS_SetupDNSConfig
// 地址：0x16b6fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x00361fe8 : 0x0016ba42 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 uDNS_SetupDNSConfig(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  void *__ptr;
  int iVar22;
  int *piVar23;
  char *local_198;
  int *local_190;
  undefined4 *local_17c;
  undefined4 local_164;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int local_154;
  undefined4 local_150;
  int local_14c;
  int local_148;
  int iStack_144;
  int local_140;
  undefined4 local_13c;
  int local_138;
  int iStack_134;
  int iStack_130;
  int local_12c;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [4];

  iVar10 = *(int *)(param_1 + 0x1fec);
  puVar15 = (undefined4 *)(param_1 + 0x1ff0);
  debugf_("uDNS_SetupDNSConfig: entry");
  local_17c = (undefined4 *)(param_1 + 0x1fec);
  uDNS_SetupSearchDomains(param_1,*(int *)(param_1 + 0x2774) != 0);
  mDNS_Lock_(param_1,"uDNS_SetupDNSConfig");
  for (piVar11 = *(int **)(param_1 + 0x1fec); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    piVar11[0x4b] = 0;
    piVar11[8] = piVar11[8] | 1;
  }
  for (piVar11 = *(int **)(param_1 + 0x1ff0); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    piVar11[2] = piVar11[2] | 1;
  }
  mDNSPlatformSetDNSConfig(param_1,1,0,auStack_128,0,0);
  while (puVar17 = (undefined4 *)*puVar15, puVar17 != (undefined4 *)0x0) {
    while (-1 < (int)(puVar17[2] << 0x1f)) {
      puVar17[2] = puVar17[2] & 0xfffffffd;
      puVar15 = (undefined4 *)*puVar15;
      puVar17 = (undefined4 *)*puVar15;
      if (puVar17 == (undefined4 *)0x0) goto LAB_0016b7b2;
    }
    *puVar15 = *puVar17;
    debugf_("uDNS_SetupDNSConfig: Deleting mcast resolver %##s",puVar17,puVar17 + 3);
    mDNSPlatformMemFree(puVar17);
  }
LAB_0016b7b2:
  piVar12 = (int *)(param_1 + 0x158);
  piVar11 = piVar12;
  do {
    piVar11 = piVar11 + 1;
    for (piVar18 = (int *)*piVar11; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
      for (piVar16 = (int *)piVar18[2]; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        while (piVar16[7] == 0) {
          uVar6 = 0;
          if (piVar16[0x10] != 0) {
            uVar6 = *(undefined4 *)(piVar16[0x10] + 0x118);
          }
          iVar5 = GetServerForName(param_1,piVar16[8],uVar6);
          if ((iVar5 == 0) || (piVar16[10] == iVar5)) break;
          if (piVar16[0x10] == 0) {
            if (mDNS_LoggingEnabled != 0) {
              uVar6 = GetRRDisplayString_rdb(piVar16 + 1,piVar16[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(3,"uDNS_SetupDNSConfig: Purging Resourcerecord %s",uVar6);
            }
            mDNS_PurgeCacheResourceRecord(param_1,piVar16);
            break;
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar6 = GetRRDisplayString_rdb(piVar16 + 1,piVar16[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"uDNS_SetupDNSConfig: Purging/Reconfirming Resourcerecord %s",uVar6);
          }
          FUN_0015b160(param_1,piVar16,iVar5,0);
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0016b82c;
        }
      }
LAB_0016b82c:
    }
  } while ((int *)(param_1 + 0x924) != piVar11);
  for (piVar18 = *(int **)(param_1 + 0x130); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
    while( true ) {
      if ((*(short *)((int)piVar18 + 0x132) == 0) || (piVar18[0xe] != 0)) goto LAB_0016b85e;
      SetValidDNSServers(param_1,piVar18);
      *(undefined2 *)((int)piVar18 + 0xd6) = 0;
      piVar16 = piVar18 + 0x4d;
      iVar5 = GetServerForQuestion(param_1,piVar18);
      iVar8 = piVar18[0x32];
      if (iVar5 == iVar8) break;
      if (iVar8 == 0) {
        pcVar21 = "";
        uVar3 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = iVar8 + 8;
        pcVar21 = (char *)(iVar8 + 0x2c);
        uVar3 = CONCAT11(*(undefined1 *)(iVar8 + 0x1c),*(undefined1 *)(iVar8 + 0x1d));
      }
      if (iVar5 == 0) {
        local_198 = "";
        uVar4 = 0;
        iVar20 = 0;
      }
      else {
        iVar20 = iVar5 + 8;
        local_198 = (char *)(iVar5 + 0x2c);
        uVar4 = CONCAT11(*(undefined1 *)(iVar5 + 0x1c),*(undefined1 *)(iVar5 + 0x1d));
      }
      uVar19 = (uint)uVar4;
      uVar6 = DNSTypeName((short)piVar18[0x8d]);
      iVar22 = iVar5;
      piVar23 = piVar16;
      debugf_("uDNS_SetupDNSConfig: Updating DNS Server from %p %#a:%d (%##s) to %p %#a:%d (%##s) for %##s (%s)"
              ,iVar8,iVar9,uVar3,pcVar21,iVar5,iVar20,uVar19,local_198,piVar16,uVar6);
      DNSServerChangeForQuestion(param_1,piVar18,iVar5);
      *(undefined1 *)(piVar18 + 0x36) = 0;
      if ((piVar18[0x92] != 0) && (piVar18[0x2d] != 0)) goto LAB_0016b85e;
      uVar7 = DNSTypeName((short)piVar18[0x8d]);
      debugf_("uDNS_SetupDNSConfig: Activating query %p %##s (%s)",piVar18,piVar16,uVar7,pcVar21,
              iVar22,iVar20,uVar19,local_198,piVar23,uVar6);
      if (piVar18[0xe] == 0) {
        FUN_0015fa1c(param_1,piVar18,1);
      }
      piVar18 = (int *)*piVar18;
      if (piVar18 == (int *)0x0) goto LAB_0016b9b6;
      piVar16 = piVar18;
      do {
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
    uVar6 = DNSTypeName((short)piVar18[0x8d]);
    if (iVar5 == 0) {
      uVar1 = 0;
      uVar2 = 0;
      iVar8 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(iVar5 + 0x1c);
      iVar8 = iVar5 + 8;
      uVar2 = *(undefined1 *)(iVar5 + 0x1d);
    }
    debugf_("uDNS_SetupDNSConfig: Not Updating DNS server question %p %##s (%s) DNS server %#a:%d %p %d"
            ,piVar18,piVar16,uVar6,iVar8,CONCAT11(uVar1,uVar2),piVar18[0xe],piVar18[0x92]);
    piVar16 = (int *)*piVar18;
    if (piVar16 == (int *)0x0) break;
    do {
      if ((int *)piVar16[0xe] == piVar18) {
        iVar5 = piVar18[0x34];
        piVar16[0x33] = piVar18[0x33];
        piVar16[0x34] = iVar5;
        piVar16[0x32] = piVar18[0x32];
      }
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
LAB_0016b85e:
  }
LAB_0016b9b6:
  __ptr = (void *)*local_17c;
  do {
    if (__ptr == (void *)0x0) {
      iVar5 = 0;
      if ((*(int *)(param_1 + 0x1fec) != 0) != (iVar10 != 0)) {
        do {
          piVar12 = piVar12 + 1;
          for (piVar18 = (int *)*piVar12; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            for (piVar16 = (int *)piVar18[2]; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              while (piVar16[7] == 0) {
                mDNS_PurgeCacheResourceRecord(param_1,piVar16);
                piVar16 = (int *)*piVar16;
                iVar5 = iVar5 + 1;
                if (piVar16 == (int *)0x0) goto LAB_0016ba32;
              }
            }
LAB_0016ba32:
          }
        } while (piVar11 != piVar12);
        if (mDNS_LoggingEnabled != 0) {
          if (*(int *)(param_1 + 0x1fec) == 0) {
            pcVar21 = "No DNS servers";
          }
          else {
            pcVar21 = "DNS server became";
          }
          LogMsgWithLevel(3,
                          "uDNS_SetupDNSConfig: %s available; purged %d unicast DNS records from cache"
                          ,pcVar21,iVar5);
        }
        FUN_0015fca4(param_1);
      }
      iVar5 = param_1 + 0x25fc;
      iVar10 = SameDomainName(auStack_128,iVar5);
      if (iVar10 == 0) {
        if (*(char *)(param_1 + 0x25fc) != '\0') {
          mDNS_RemoveDynDNSHostName(param_1,iVar5);
        }
        uVar19 = DomainNameLengthLimit(auStack_128,auStack_28);
        if (uVar19 < 0x101) {
          mDNSPlatformMemCopy(iVar5,auStack_128);
          if (*(char *)(param_1 + 0x25fc) != '\0') {
            mDNSPlatformDynDNSHostNameStatusChanged(iVar5,1);
            mDNS_AddDynDNSHostName(param_1,iVar5,&LAB_00159c90_1,0);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x25fc) = 0;
        }
      }
      puVar13 = &local_13c;
      puVar15 = &local_150;
      puVar17 = &local_164;
      mDNS_Unlock_(param_1,"uDNS_SetupDNSConfig");
      local_150 = 0;
      local_160 = 0;
      iStack_15c = 0;
      iStack_158 = 0;
      local_154 = 0;
      local_13c = 4;
      local_164 = 4;
      local_14c = local_160;
      local_148 = iStack_15c;
      iStack_144 = iStack_158;
      local_140 = local_154;
      local_138 = local_160;
      iStack_134 = iStack_15c;
      iStack_130 = iStack_158;
      local_12c = local_154;
      iVar10 = mDNSPlatformGetPrimaryInterface(param_1,puVar17,puVar15,puVar13);
      if ((iVar10 == 0) && ((short)local_160 != -0x157)) {
        if (local_160 == 0) {
          puVar17 = (undefined4 *)0x0;
        }
        if ((iStack_144 == 0 && (local_14c == 0 && local_148 == 0)) && local_140 == 0) {
          puVar15 = (undefined4 *)0x0;
        }
        if (local_138 == 0) {
          puVar13 = (undefined4 *)0x0;
        }
        mDNS_SetPrimaryInterfaceInfo(param_1,puVar17,puVar15,puVar13);
      }
      else {
        mDNS_SetPrimaryInterfaceInfo(param_1,0,0);
        if (*(char *)(param_1 + 0x25fc) != '\0') {
          mDNSPlatformDynDNSHostNameStatusChanged(iVar5,1);
        }
      }
      debugf_("uDNS_SetupDNSConfig: number of unicast DNS servers %d",NumUnicastDNSServers);
      return 0;
    }
    if ((int)(*(uint *)((int)__ptr + 0x20) << 0x1f) < 0) break;
    *(uint *)((int)__ptr + 0x20) = *(uint *)((int)__ptr + 0x20) & 0xfffffffd;
    local_17c = (undefined4 *)*local_17c;
    __ptr = (void *)*local_17c;
  } while( true );
  iVar5 = (int)__ptr + 8;
  local_190 = piVar12;
  do {
    local_190 = local_190 + 1;
    for (piVar18 = (int *)*local_190; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
      for (piVar16 = (int *)piVar18[2]; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        while ((piVar16[7] == 0 && ((void *)piVar16[10] == __ptr))) {
          iVar8 = piVar16[0x10];
          if (iVar8 == 0) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "uDNS_SetupDNSConfig: Cache Record %##s has no Active question, Record\'s DNSServer Address %#a, Server to be deleted %#a"
                              ,piVar16[8],iVar5,iVar5);
            }
            pvVar14 = (void *)0x0;
LAB_0016bbda:
            piVar16[10] = (int)pvVar14;
          }
          else {
            if (*(int *)(iVar8 + 200) == 0) {
              uVar6 = GetRRDisplayString_rdb(piVar16 + 1,piVar16[9] + 4,param_1 + 0x37);
              uVar7 = DNSTypeName(*(undefined2 *)(iVar8 + 0x234));
              LogMsgWithLevel(0,
                              "uDNS_SetupDNSConfig: Cache Record %s match: Active question %##s (%s) with DNSServer Address NULL, Server to be deleted %#a"
                              ,uVar6,iVar8 + 0x134,uVar7,iVar5);
            }
            else {
              uVar6 = GetRRDisplayString_rdb(piVar16 + 1,piVar16[9] + 4,param_1 + 0x37);
              uVar7 = DNSTypeName(*(undefined2 *)(iVar8 + 0x234));
              LogMsgWithLevel(0,
                              "uDNS_SetupDNSConfig: Cache Record %s match: Active question %##s (%s) DNSServer Address %#a, Server to be deleted %#a"
                              ,uVar6,iVar8 + 0x134,uVar7,*(int *)(iVar8 + 200) + 8,iVar5);
            }
            pvVar14 = *(void **)(iVar8 + 200);
            if (pvVar14 != __ptr) goto LAB_0016bbda;
            *(undefined4 *)(iVar8 + 0xcc) = 0;
            *(undefined4 *)(iVar8 + 0xd0) = 0;
            *(undefined4 *)(iVar8 + 200) = 0;
            piVar16[10] = 0;
          }
          FUN_0015b160(param_1,piVar16,__ptr,1);
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0016bbee;
        }
      }
LAB_0016bbee:
    }
  } while (piVar11 != local_190);
  *local_17c = *(undefined4 *)*local_17c;
  debugf_("uDNS_SetupDNSConfig: Deleting server %p %#a:%d (%##s)",__ptr,iVar5,
          CONCAT11(*(undefined1 *)((int)__ptr + 0x1c),*(undefined1 *)((int)__ptr + 0x1d)),
          (int)__ptr + 0x2c);
  mDNSPlatformMemFree(__ptr);
  NumUnicastDNSServers = NumUnicastDNSServers + -1;
  goto LAB_0016b9b6;
}
