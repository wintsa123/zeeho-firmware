// 功能：实现 CheckNATMappings：检查条件或比较数据并返回判断结果；调用 block、mDNSv4AddrIsRFC1918、mDNSPlatformUDPClose、debugf_、mDNSPlatformUDPSocket，使用字符串 "CheckNATMappings destroying SSDPSocket %p"，并访问全局量 LAB_001500be，根据条件分支处理。
// 名称：CheckNATMappings
// 地址：0x150080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015045a) */

void CheckNATMappings(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  code *pcVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;

  iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x200c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xdc) + 0x3fffffff;
    if (*(int *)(param_1 + 0x200c) == 0) {
      *(int *)(param_1 + 0x100) = iVar2;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      *(int *)(param_1 + 0x100) = iVar2;
      *(int *)(param_1 + 0x27c8) = *(int *)(param_1 + 0x200c);
    }
LAB_001500be:
    if (*(int *)(param_1 + 0x27cc) != 0) {
      mDNSPlatformUDPClose();
      *(undefined4 *)(param_1 + 0x27cc) = 0;
    }
    if (*(int *)(param_1 + 0x286c) == 0) {
      iVar2 = *(int *)(param_1 + 0xdc);
      iVar9 = *(int *)(param_1 + 0x27b8);
    }
    else {
      debugf_("CheckNATMappings destroying SSDPSocket %p",param_1 + 0x286c);
      mDNSPlatformUDPClose(*(undefined4 *)(param_1 + 0x286c));
      *(undefined4 *)(param_1 + 0x286c) = 0;
      iVar9 = *(int *)(param_1 + 0x27b8);
      iVar2 = *(int *)(param_1 + 0xdc);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xdc);
    iVar9 = *(int *)(param_1 + 0x27b8);
    *(int *)(param_1 + 0x100) = iVar2 + 0x3fffffff;
    if (iVar9 == 0) {
      bVar1 = false;
      goto LAB_001500be;
    }
    bVar1 = false;
    if (*(int *)(param_1 + 0x27cc) == 0) {
      iVar2 = mDNSPlatformUDPSocket(param_1,0xe614);
      *(int *)(param_1 + 0x27cc) = iVar2;
      if (iVar2 == 0) {
        if (DAT_00361fcc == 0) {
          iVar9 = *(int *)(param_1 + 0x27b8);
          iVar2 = *(int *)(param_1 + 0xdc);
          bVar1 = false;
          DAT_00361fcc = 0;
        }
        else {
          LogMsgWithLevel(0,
                          "CheckNATMappings: Failed to allocate port 5350 UDP multicast socket for NAT-PMP announcements"
                         );
          iVar2 = *(int *)(param_1 + 0xdc);
          iVar9 = *(int *)(param_1 + 0x27b8);
          bVar1 = false;
          DAT_00361fcc = 0;
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0x27b8);
        iVar2 = *(int *)(param_1 + 0xdc);
        DAT_00361fcc = 1;
        bVar1 = false;
      }
    }
  }
  if (iVar9 == 0) {
    *(int *)(param_1 + 0x27c4) = iVar2 + 0x78000000;
    goto LAB_0015011c;
  }
  iVar9 = *(int *)(param_1 + 0x27c4);
  if (-1 < iVar2 - iVar9) {
    iVar2 = FUN_001496ac(param_1,0);
    if (iVar2 == 0) {
      piVar13 = (int *)(param_1 + 0x27c0);
      iVar3 = *piVar13;
      uVar7 = mDNSPlatformOneSecond + 3 & (int)mDNSPlatformOneSecond >> 0x20;
      if (mDNSPlatformOneSecond < 0xfffffffd) {
        uVar7 = mDNSPlatformOneSecond;
      }
      iVar9 = (int)uVar7 >> 2;
      if (iVar9 <= iVar3) {
        if (iVar3 < (int)(mDNSPlatformOneSecond * 0x1c2)) {
          iVar9 = iVar3 << 1;
          *piVar13 = iVar9;
          goto joined_r0x0015056a;
        }
        iVar9 = mDNSPlatformOneSecond * 900;
      }
      *piVar13 = iVar9;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x27c0);
    }
joined_r0x0015056a:
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"CheckNATMappings retryGetAddr sent address request err %d interval %d",
                      iVar2);
      iVar9 = *(int *)(param_1 + 0x27c0);
    }
    iVar9 = iVar9 + *(int *)(param_1 + 0xdc);
    *(int *)(param_1 + 0x27c4) = iVar9;
  }
  if (0 < *(int *)(param_1 + 0x100) - iVar9) {
    *(int *)(param_1 + 0x100) = iVar9;
  }
LAB_0015011c:
  if (*(int *)(param_1 + 0x27bc) != 0) {
    LogMsgWithLevel(0,"WARNING m->CurrentNATTraversal already in use");
  }
  puVar12 = *(undefined4 **)(param_1 + 0x27b8);
  *(undefined4 **)(param_1 + 0x27bc) = puVar12;
  do {
    if (puVar12 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x27bc) = *puVar12;
    if (bVar1) {
      puVar12[1] = 0;
      puVar12[4] = 0;
      if (*(int *)(param_1 + 0x27c8) != 0) {
        iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x27c8);
        if (iVar2 == 0) {
LAB_00150476:
          iVar9 = 0;
LAB_0015047a:
          iVar2 = *(int *)(param_1 + 0x27c8);
          cVar5 = *(char *)(puVar12 + 10);
          if (!bVar1) {
            if (iVar2 == 0) goto LAB_00150414;
            goto LAB_00150346;
          }
        }
        else {
          iVar2 = *(int *)(param_1 + 0x27c8);
          cVar5 = *(char *)(puVar12 + 10);
          iVar9 = -0x10016;
        }
LAB_001501a8:
        sVar4 = *(short *)((int)puVar12 + 0x2a);
        iVar3 = puVar12[6];
        if (cVar5 == '\0') goto LAB_001502aa;
        if (iVar2 == iVar3) {
LAB_0015049e:
          sVar8 = *(short *)(puVar12 + 7);
          if (sVar4 == sVar8) {
LAB_001504a6:
            sVar4 = sVar8;
            if (iVar9 != puVar12[9]) goto LAB_00150368;
            goto LAB_0015022a;
          }
        }
LAB_001501b6:
        if (sVar4 == 0) goto LAB_0015036e;
LAB_001501bc:
        iVar2 = puVar12[1];
        uVar10 = *(undefined4 *)(param_1 + 0x27c8);
        *(short *)(puVar12 + 7) = sVar4;
        puVar12[6] = uVar10;
        if (iVar2 == 0) goto LAB_001502c0;
LAB_001501c8:
        uVar10 = __aeabi_idiv((iVar2 - *(int *)(param_1 + 0xdc)) + (int)mDNSPlatformOneSecond / 2,
                              mDNSPlatformOneSecond);
        goto LAB_001501e6;
      }
      uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
      if ((int)mDNSPlatformOneSecond < 0) {
        uVar7 = mDNSPlatformOneSecond + 3;
      }
      if (((int)uVar7 >> 2) * 8 < *(int *)(param_1 + 0x27c0)) {
        iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x27c8);
        if (iVar2 == 0) goto LAB_00150476;
        iVar2 = *(int *)(param_1 + 0x27c8);
        iVar9 = -0x10016;
        cVar5 = *(char *)(puVar12 + 10);
        goto LAB_001501a8;
      }
    }
    else {
      if (*(char *)(puVar12 + 10) != '\0') {
        iVar2 = puVar12[3];
        if (-1 < *(int *)(param_1 + 0xdc) - iVar2) {
          if ((puVar12[1] != 0) && (puVar12[1] - *(int *)(param_1 + 0xdc) < 0)) {
            puVar12[1] = 0;
            uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
            if ((int)mDNSPlatformOneSecond < 0) {
              uVar7 = mDNSPlatformOneSecond + 3;
            }
            puVar12[2] = (int)uVar7 >> 2;
          }
          FUN_001496ac(param_1,puVar12);
          if (puVar12[1] == 0) {
            iVar9 = puVar12[2];
            uVar7 = mDNSPlatformOneSecond + 3 & (int)mDNSPlatformOneSecond >> 0x20;
            if (mDNSPlatformOneSecond < 0xfffffffd) {
              uVar7 = mDNSPlatformOneSecond;
            }
            iVar2 = (int)uVar7 >> 2;
            if (iVar2 <= iVar9) {
              if (iVar9 < (int)(mDNSPlatformOneSecond * 0x1c2)) {
                iVar2 = iVar9 << 1;
                puVar12[2] = iVar2;
                goto LAB_00150312;
              }
              iVar2 = mDNSPlatformOneSecond * 900;
            }
            puVar12[2] = iVar2;
          }
          else {
            iVar9 = mDNSPlatformOneSecond * 2;
            iVar2 = (puVar12[1] - *(int *)(param_1 + 0xdc)) / 2;
            puVar12[2] = iVar2;
            if (iVar2 < iVar9) {
              puVar12[2] = iVar9;
              iVar2 = iVar9;
            }
          }
LAB_00150312:
          iVar2 = iVar2 + *(int *)(param_1 + 0xdc);
          puVar12[3] = iVar2;
        }
        if (0 < *(int *)(param_1 + 0x100) - iVar2) {
          *(int *)(param_1 + 0x100) = iVar2;
        }
      }
      iVar2 = *(int *)(param_1 + 0x27c8);
      if (iVar2 == 0) {
        uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
        if ((int)mDNSPlatformOneSecond < 0) {
          uVar7 = mDNSPlatformOneSecond + 3;
        }
        if (*(int *)(param_1 + 0x27c0) <= ((int)uVar7 >> 2) * 8) goto LAB_0015022a;
        iVar9 = puVar12[4];
        if (iVar9 == 0) goto LAB_00150630;
        cVar5 = *(char *)(puVar12 + 10);
LAB_00150414:
        sVar4 = 0;
        if (cVar5 != '\0') {
          if (puVar12[1] == 0) goto LAB_00150430;
          if (iVar2 == puVar12[6]) goto LAB_0015035a;
          goto LAB_001501b6;
        }
LAB_001502a8:
        sVar4 = 0;
        iVar3 = puVar12[6];
LAB_001502aa:
        if (((iVar2 != iVar3) || (*(short *)(puVar12 + 7) != sVar4)) || (puVar12[9] != iVar9)) {
          iVar2 = puVar12[1];
          uVar10 = *(undefined4 *)(param_1 + 0x27c8);
          *(short *)(puVar12 + 7) = sVar4;
          puVar12[6] = uVar10;
          if (sVar4 != 0 && iVar2 != 0) goto LAB_001501c8;
LAB_001502c0:
          uVar10 = 0;
          goto LAB_001501e6;
        }
      }
      else {
        iVar9 = puVar12[4];
        if (iVar9 == 0) {
LAB_00150630:
          iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x27c8);
          if (iVar2 == 0) goto LAB_00150476;
          iVar9 = -0x10016;
          goto LAB_0015047a;
        }
        cVar5 = *(char *)(puVar12 + 10);
LAB_00150346:
        if (puVar12[1] == 0) {
          if (cVar5 == '\0') goto LAB_001502a8;
LAB_00150430:
          sVar4 = 0;
          uVar7 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
          if ((int)mDNSPlatformOneSecond < 0) {
            uVar7 = mDNSPlatformOneSecond + 3;
          }
          if ((int)puVar12[2] <= ((int)uVar7 >> 2) * 8) goto LAB_0015022a;
          if (iVar2 == puVar12[6]) goto LAB_0015049e;
        }
        else {
          sVar4 = *(short *)(puVar12 + 0xb);
          iVar3 = puVar12[6];
          if (cVar5 == '\0') goto LAB_001502aa;
          if (iVar2 != iVar3) goto LAB_001501b6;
LAB_0015035a:
          sVar8 = *(short *)(puVar12 + 7);
          if (sVar8 == sVar4) goto LAB_001504a6;
LAB_00150368:
          if (sVar4 != 0) goto LAB_001501bc;
        }
LAB_0015036e:
        puVar14 = (undefined4 *)(param_1 + 0x27c8);
        if (*(int *)(param_1 + 0x1ff8) == 0) {
LAB_0015038c:
          uVar11 = *puVar14;
          uVar10 = 0;
          *(undefined2 *)(puVar12 + 7) = 0;
          puVar12[6] = uVar11;
        }
        else if (iVar9 == 0) {
          if (mDNS_LoggingEnabled == 0) goto LAB_0015038c;
          LogMsgWithLevel(3,
                          "CheckNATMapping: Failed to obtain NAT port mapping %p from router %#a external address %.4a internal port %5d interval %d error %d"
                          ,puVar12,param_1 + 0x1ff4,puVar14,
                          CONCAT11(*(undefined1 *)((int)puVar12 + 0x2a),
                                   *(undefined1 *)((int)puVar12 + 0x2b)),puVar12[2],0);
          uVar11 = *puVar14;
          uVar10 = 0;
          *(undefined2 *)(puVar12 + 7) = 0;
          puVar12[6] = uVar11;
        }
        else {
          LogMsgWithLevel(0,
                          "CheckNATMapping: Failed to obtain NAT port mapping %p from router %#a external address %.4a internal port %5d interval %d error %d"
                          ,puVar12,param_1 + 0x1ff4,puVar14,
                          CONCAT11(*(undefined1 *)((int)puVar12 + 0x2a),
                                   *(undefined1 *)((int)puVar12 + 0x2b)),puVar12[2],iVar9);
          uVar11 = *puVar14;
          uVar10 = 0;
          *(undefined2 *)(puVar12 + 7) = 0;
          puVar12[6] = uVar11;
        }
LAB_001501e6:
        puVar12[8] = uVar10;
        puVar12[9] = iVar9;
        iVar9 = *(int *)(param_1 + 0x2c);
        iVar2 = *(int *)(param_1 + 0x30) + 1;
        *(int *)(param_1 + 0x30) = iVar2;
        if (iVar2 == iVar9) {
          pcVar6 = (code *)puVar12[0xd];
          if (pcVar6 != (code *)0x0) goto LAB_00150208;
        }
        else {
          LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "CheckNATMappings",iVar9,iVar2);
          pcVar6 = (code *)puVar12[0xd];
          if (pcVar6 != (code *)0x0) {
LAB_00150208:
            (*pcVar6)(param_1,puVar12);
          }
          iVar9 = *(int *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x2c) != iVar9) {
            LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                            "CheckNATMappings",*(int *)(param_1 + 0x2c),iVar9);
            iVar9 = *(int *)(param_1 + 0x30);
          }
        }
        *(int *)(param_1 + 0x30) = iVar9 + -1;
      }
    }
LAB_0015022a:
    puVar12 = *(undefined4 **)(param_1 + 0x27bc);
  } while( true );
}
