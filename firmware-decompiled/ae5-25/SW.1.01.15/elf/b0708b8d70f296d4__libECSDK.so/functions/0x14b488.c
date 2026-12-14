// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSSendDNSMessage、debugf_、mDNS_Lock_、mDNSPlatformTCPGetFD、LogMsgWithLevel，使用字符串 "ERROR: tcpCallback: mDNSSendDNSMessage - %d"，并访问全局量 LAB_0014b4b6，根据条件分支处理。
// 名称：FUN_0014b488
// 地址：0x14b488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014b488(uint *param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined2 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 in_stack_ffffff90;
  undefined2 uVar18;
  undefined4 in_stack_ffffff98;
  undefined2 uVar19;
  int local_54;
  int local_50;
  int local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  uVar19 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  uVar18 = (undefined2)((uint)in_stack_ffffff90 >> 0x10);
  iVar10 = param_2[0x8c1];
  local_40 = 0;
  iVar11 = *param_2;
  if (iVar10 == 0) {
    iVar4 = param_2[0x8c2];
    if (iVar4 != 0) {
      piVar8 = *(int **)(iVar4 + 0xf8);
      goto LAB_0014b4b6;
    }
    if (param_4 == 0) {
      puVar15 = (undefined4 *)0x0;
      if (param_3 == 0) goto LAB_0014b5d2;
      local_50 = param_2[0x8c0];
      uVar2 = 0;
      puVar15 = (undefined4 *)0x0;
LAB_0014b8ce:
      iVar4 = mDNSSendDNSMessage(iVar11,param_2 + 2,local_50 + (int)(param_2 + 2),0,0,
                                 param_2 + 0x8c3,(short)param_2[0x8c8],param_1,uVar2);
      if (iVar4 == 0) {
        return;
      }
LAB_0014b7d0:
      debugf_("ERROR: tcpCallback: mDNSSendDNSMessage - %d",iVar4);
      local_54 = -0x10001;
      goto LAB_0014b7e0;
    }
    mDNS_Lock_(iVar11,"tcpCallback");
  }
  else {
    piVar8 = *(int **)(iVar10 + 0xf8);
    iVar4 = iVar10;
LAB_0014b4b6:
    puVar15 = (undefined4 *)(iVar4 + 0xf8);
    if (piVar8 != param_2) {
      uVar2 = mDNSPlatformTCPGetFD(param_2[1]);
      iVar4 = param_2[0x8c2];
      piVar8 = param_2;
      LogMsgWithLevel(0,"tcpCallback: %d backpointer %p incorrect tcpInfo %p question %p rr %p",
                      uVar2,*puVar15,param_2,iVar10,iVar4);
      uVar19 = (undefined2)((uint)iVar4 >> 0x10);
      uVar18 = (undefined2)((uint)piVar8 >> 0x10);
    }
    local_54 = param_4;
    if (param_4 == 0) {
      if (param_3 == 0) {
LAB_0014b5d2:
        uVar16 = param_2[0x8cb];
        if (uVar16 < 2) {
          iVar4 = mDNSPlatformReadTCP(param_1,(int)param_2 + uVar16 + 9000,2 - uVar16,&local_40);
          if (iVar4 < 0) {
            pcVar6 = "ERROR: tcpCallback - attempt to read message length failed (%d)";
          }
          else {
            if (local_40 == 0) {
              iVar3 = param_2[0x8cb];
              param_2[0x8cb] = iVar4 + iVar3;
              if ((uint)(iVar4 + iVar3) < 2) {
                return;
              }
              uVar1 = CONCAT11((char)param_2[0x8ca],*(undefined1 *)((int)param_2 + 0x2329));
              *(ushort *)(param_2 + 0x8ca) = uVar1;
              if (uVar1 < 0xc) {
                local_54 = -0x10001;
                LogMsgWithLevel(0,"ERROR: tcpCallback - length too short (%d bytes)");
              }
              else {
                pvVar5 = mDNSPlatformMemAllocate((uint)uVar1);
                param_2[0x8c9] = (int)pvVar5;
                if (pvVar5 != (void *)0x0) {
                  uVar16 = param_2[0x8cb];
                  goto LAB_0014b5ea;
                }
                LogMsgWithLevel(0,"ERROR: tcpCallback - malloc failed");
                local_54 = -0x10003;
              }
              goto LAB_0014b7e0;
            }
            if (param_2[0x8cc] != 0) goto LAB_0014b622;
            iVar4 = param_2[0x8cb];
            pcVar6 = "ERROR: socket closed prematurely tcpInfo->nread = %d";
          }
        }
        else {
          pvVar5 = (void *)param_2[0x8c9];
LAB_0014b5ea:
          iVar4 = mDNSPlatformReadTCP(param_1,(int)pvVar5 + (uVar16 - 2),
                                      (*(ushort *)(param_2 + 0x8ca) + 2) - uVar16,&local_40);
          if (-1 < iVar4) {
            if (local_40 == 0) {
              uVar16 = (iVar4 + param_2[0x8cb]) - 2;
              param_2[0x8cb] = iVar4 + param_2[0x8cb];
              if (uVar16 != *(ushort *)(param_2 + 0x8ca)) {
                return;
              }
              pvVar5 = (void *)param_2[0x8c9];
              param_2[0x8cb] = 0;
              *(undefined2 *)(param_2 + 0x8ca) = 0;
              param_2[0x8cc] = param_2[0x8cc] + 1;
              uVar13 = 0;
              param_2[0x8c9] = 0;
              uVar9 = *param_1;
              iVar4 = param_2[0x8c8];
              if (iVar10 == 0) {
                if (puVar15 == (undefined4 *)0x0) goto LAB_0014ba02;
              }
              else {
                if (*(int *)(iVar10 + 0xf8) != 0) {
                  uVar13 = *(undefined2 *)(*(int *)(iVar10 + 0xf8) + 0x2322);
                  *(undefined2 *)(iVar10 + 0xfc) = uVar13;
                }
                if ((puVar15 == (undefined4 *)0x0) ||
                   ((*(int *)(iVar10 + 0x238) != 0 && (*(char *)(iVar11 + 0x115) == '\0'))))
                goto LAB_0014ba02;
              }
              *puVar15 = 0;
              DisposeTCPConn(param_2);
LAB_0014ba02:
              mDNSCoreReceive(iVar11,pvVar5,uVar16 + (int)pvVar5,&local_3c,
                              CONCAT22(uVar18,(short)iVar4),uVar9 & 1,CONCAT22(uVar19,uVar13),0);
              mDNSPlatformMemFree(pvVar5);
              return;
            }
            if (param_2[0x8cc] != 0) {
LAB_0014b622:
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = 0;
              }
              goto LAB_0014b55c;
            }
            local_54 = -0x100fc;
            LogMsgWithLevel(0,"ERROR: socket closed prematurely tcpInfo->nread = %d",param_2[0x8cb])
            ;
            goto LAB_0014b7e0;
          }
          pcVar6 = "ERROR: tcpCallback - read returned %d";
        }
        LogMsgWithLevel(0,pcVar6,iVar4);
        local_54 = -0x100fc;
LAB_0014b7e0:
        if (puVar15 != (undefined4 *)0x0) goto LAB_0014b4e4;
        goto LAB_0014b4ea;
      }
      piVar8 = param_2 + 0x8c0;
      iVar4 = param_2[0x8c2];
      local_50 = *piVar8;
      if (iVar4 == 0) {
LAB_0014b706:
        uVar2 = 0;
      }
      else {
        iVar3 = iVar4 + 0x160;
        if (*(int *)(iVar4 + 0x20) != iVar3) {
          LogMsgWithLevel(0,
                          "tcpCallback: ERROR: tcpInfo->rr->resrec.name %p != &tcpInfo->rr->namestorage %p"
                         );
          iVar4 = param_2[0x8c2];
          if (iVar4 == 0) goto LAB_0014b706;
          iVar3 = *(int *)(iVar4 + 0x20);
          if (iVar3 != iVar4 + 0x160) {
            return;
          }
        }
        uVar2 = GetAuthInfoForName(iVar11,iVar3);
      }
      piVar14 = param_2 + 2;
      piVar12 = param_2 + 0x8c3;
      if (iVar10 == 0) goto LAB_0014b8ce;
      if (*(int *)(iVar10 + 0x238) == 0) {
LAB_0014b7ea:
        InitializeDNSMessage(piVar14,*(undefined2 *)(iVar10 + 0x132),1);
        iVar4 = putQuestion(piVar14,param_2 + 5,piVar8,iVar10 + 0x134,
                            *(undefined2 *)(iVar10 + 0x234),*(undefined2 *)(iVar10 + 0x236));
        uVar2 = *(undefined4 *)(iVar10 + 0x34);
LAB_0014b820:
        iVar4 = mDNSSendDNSMessage(iVar11,piVar14,iVar4,0,0,piVar12,(short)param_2[0x8c8],param_1,
                                   uVar2);
joined_r0x0014b84c:
        if (iVar4 == 0) {
          mDNS_Lock_(iVar11,"tcpCallback");
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar11 + 0xdc);
          if (*(int *)(iVar10 + 0x10) < mDNSPlatformOneSecond * 0x100) {
            *(int *)(iVar10 + 0x10) = mDNSPlatformOneSecond * 0x100;
          }
          SetNextQueryTime(iVar11,iVar10);
          mDNS_Unlock_(iVar11,"tcpCallback");
          return;
        }
        goto LAB_0014b7d0;
      }
      if (*(int *)(iVar10 + 0x100) == 3) {
        iVar4 = *piVar8 + (int)piVar14;
        goto LAB_0014b820;
      }
      if (((*(int *)(iVar10 + 0x100) == 4) || (*(short *)(iVar11 + 0x2798) == 0)) ||
         (*(short *)(iVar10 + 0xf4) == 0)) goto LAB_0014b7ea;
      local_3c = 0x10001;
      uVar2 = FUN_0014974c(iVar11,piVar12);
      local_38 = (undefined2)uVar2;
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"tcpCallback: eventPort %d",uVar2);
      }
      local_2c = 0x1c20;
      local_34 = 0;
      uStack_30 = 0;
      InitializeDNSMessage(piVar14,*(undefined2 *)(iVar10 + 0x132),1);
      iVar4 = FUN_00148a78(piVar14,param_2 + 5,iVar10,&local_3c);
      if (iVar4 != 0) {
        *(undefined2 *)(iVar10 + 0x10c) = 0;
        iVar4 = mDNSSendDNSMessage(iVar11,piVar14,iVar4,0,0,piVar12,
                                   CONCAT22(uVar19,(short)param_2[0x8c8]),param_1,
                                   *(undefined4 *)(iVar10 + 0x34));
        goto joined_r0x0014b84c;
      }
      LogMsgWithLevel(0,"ERROR: tcpCallback - putLLQ",0);
      if (puVar15 != (undefined4 *)0x0) {
        local_54 = -0x10001;
        goto LAB_0014b4e4;
      }
      local_54 = -0x10001;
      mDNS_Lock_(iVar11,"tcpCallback");
    }
    else {
LAB_0014b4e4:
      *puVar15 = 0;
LAB_0014b4ea:
      mDNS_Lock_(iVar11,"tcpCallback");
      if (iVar10 == 0) goto LAB_0014b54e;
    }
    iVar4 = mDNSPlatformOneSecond;
    iVar3 = *(int *)(iVar11 + 0xdc);
    if (*(int *)(iVar10 + 0x10) == 0) {
      *(int *)(iVar10 + 0xc) = iVar3;
      if (*(int *)(iVar10 + 0x238) == 0) {
        *(int *)(iVar10 + 0x10) = iVar4 * 0xe10;
        uVar2 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
        LogMsgWithLevel(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                        iVar10 + 0x134,uVar2,*(undefined4 *)(iVar10 + 0x10));
      }
      else {
        iVar3 = (iVar4 + 2) / 3;
        iVar17 = *(short *)(iVar10 + 0x10c) + 1;
        *(int *)(iVar10 + 0x10) = iVar3;
        iVar7 = iVar17;
        if (iVar17 != 0) {
          do {
            iVar7 = iVar7 + -1;
            iVar3 = iVar3 * 3;
          } while (iVar7 != 0);
          *(int *)(iVar10 + 0x10) = iVar3;
        }
        if (iVar4 * 900 < iVar3) {
          *(int *)(iVar10 + 0x10) = iVar4 * 900;
        }
        else {
          *(short *)(iVar10 + 0x10c) = (short)iVar17;
        }
        uVar2 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
        LogMsgWithLevel(0,
                        "tcpCallback: stream connection for LLQ %##s (%s) failed %d times, retrying in %d ms"
                        ,iVar10 + 0x134,uVar2,(int)*(short *)(iVar10 + 0x10c),
                        *(undefined4 *)(iVar10 + 0x10));
      }
      SetNextQueryTime(iVar11,iVar10);
LAB_0014b6ae:
      if (*(int *)(iVar10 + 0x238) == 0) goto LAB_0014b54e;
    }
    else {
      iVar4 = (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc)) - iVar3;
      if (*(int *)(iVar10 + 0x238) == 0) {
        iVar7 = mDNSPlatformOneSecond * 0xe10;
        if (iVar4 <= iVar7) goto LAB_0014b54e;
LAB_0014b912:
        *(int *)(iVar10 + 0x10) = iVar7;
        *(int *)(iVar10 + 0xc) = iVar3;
        SetNextQueryTime(iVar11,iVar10);
        uVar2 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
        LogMsgWithLevel(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                        iVar10 + 0x134,uVar2,*(undefined4 *)(iVar10 + 0x10));
        goto LAB_0014b6ae;
      }
      iVar7 = mDNSPlatformOneSecond * 900;
      if (iVar7 < iVar4) goto LAB_0014b912;
    }
    if (*(int *)(iVar10 + 0x100) == 2) {
      *(undefined4 *)(iVar10 + 0x100) = 1;
      if (local_54 != -0x100fc) goto LAB_0014b89e;
    }
    else if ((local_54 != -0x100fc) && (*(int *)(iVar10 + 0x100) != 4)) {
LAB_0014b89e:
      FUN_001486a8(iVar11,iVar10);
    }
  }
LAB_0014b54e:
  mDNS_Unlock_(iVar11,"tcpCallback");
LAB_0014b55c:
  DisposeTCPConn(param_2);
  return;
}
