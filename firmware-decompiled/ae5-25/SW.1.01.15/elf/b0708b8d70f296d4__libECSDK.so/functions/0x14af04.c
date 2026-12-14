// 功能：实现 uDNS_recvLLQResponse：查询、读取或获取所需数据；调用 getQuestion、GetLLQOptData、SameDomainName、DNSTypeName、debugf_，使用字符串 "uDNS_recvLLQResponse found %##s (%s) %d %#a %…"，并访问全局量 LAB_0014af60，根据条件分支处理。
// 名称：uDNS_recvLLQResponse
// 地址：0x14af04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
uDNS_recvLLQResponse
          (int param_1,short *param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
          int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 local_294;
  undefined1 auStack_28c [4];
  int local_288;
  undefined1 auStack_158 [256];
  short local_58;

  if ((param_2[2] != 0) &&
     (iVar1 = getQuestion(param_2,param_2 + 6,param_3,0,auStack_28c), iVar1 != 0)) {
    iVar1 = GetLLQOptData(param_1,param_2,param_3);
    for (piVar7 = *(int **)(param_1 + 0x130); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if ((((*(short *)((int)piVar7 + 0x132) != 0) && (piVar7[0x8e] != 0)) &&
          (*(short *)(piVar7 + 0x8d) == local_58)) && (piVar7[1] == local_288)) {
        iVar9 = (int)(piVar7 + 0x4d);
        iVar2 = SameDomainName(iVar9,auStack_158);
        if (iVar2 != 0) {
          iVar2 = (int)(piVar7 + 0x38);
          uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
          if (iVar1 == 0) {
            local_294 = piVar7[0x44];
            uVar5 = piVar7[0x45];
            uVar4 = 0;
            uVar8 = 0;
            uVar10 = 0;
          }
          else {
            local_294 = piVar7[0x44];
            uVar8 = *(undefined4 *)(iVar1 + 0xc);
            uVar4 = *(undefined4 *)(iVar1 + 0x10);
            uVar5 = piVar7[0x45];
            uVar10 = (uint)*(ushort *)(iVar1 + 6);
          }
          uVar11 = param_4;
          iVar12 = iVar2;
          debugf_("uDNS_recvLLQResponse found %##s (%s) %d %#a %#a %X %X %X %X %d",iVar9,uVar3,
                  piVar7[0x40],param_4,iVar2,uVar8,uVar4,local_294,uVar5,uVar10);
          uVar6 = piVar7[0x40];
          if (uVar6 == 4) {
            debugf_("uDNS_LLQ_Events: q->state == LLQ_Poll msg->h.id %d q->TargetQID %d",
                    CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)),
                    CONCAT11(*(undefined1 *)((int)piVar7 + 0x132),
                             *(undefined1 *)((int)piVar7 + 0x133)),*(undefined1 *)((int)param_2 + 1)
                    ,uVar11,iVar12,uVar8,uVar4,local_294,uVar5,uVar10);
            uVar6 = piVar7[0x40];
            if (uVar6 == 4) {
              if (*param_2 != *(short *)((int)piVar7 + 0x132)) goto LAB_0014af60;
              *(undefined1 *)(param_1 + 0x7c60) = 0;
              if (piVar7[0x38] == 4) {
                uVar10 = piVar7[0x39];
joined_r0x0014b2b6:
                if (uVar10 == 0xffffffff) goto LAB_0014b108;
              }
              else if (piVar7[0x38] == 6) {
                uVar10 = piVar7[0x39] & piVar7[0x3a] & piVar7[0x3b] & piVar7[0x3c];
                goto joined_r0x0014b2b6;
              }
              if ((*(short *)(param_1 + 0x2798) != 0) && (*(int *)(param_1 + 0x27a0) == 0)) {
                uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
                debugf_("uDNS_recvLLQResponse got poll response; moving to LLQ_InitialRequest for %##s (%s)"
                        ,iVar9,uVar3);
                piVar7[0x40] = 1;
              }
LAB_0014b108:
              *(undefined2 *)(piVar7 + 0x3d) = 0;
              iVar1 = mDNSPlatformOneSecond;
              iVar2 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
              piVar7[4] = iVar1 * 900 + iVar2;
              piVar7[3] = *(undefined4 *)(param_1 + 0xdc);
              SetNextQueryTime(param_1,piVar7);
              *param_6 = (int)piVar7;
              return 2;
            }
          }
          if (iVar1 != 0) {
            if (uVar6 == 3) {
              if (*(short *)(iVar1 + 6) == 3) {
                if ((*(int *)(iVar1 + 0xc) == piVar7[0x44]) &&
                   (*(int *)(iVar1 + 0x10) == piVar7[0x45])) {
                  iVar2 = param_1 + 0x5964;
                  InitializeDNSMessage(iVar2,(int)*param_2,0x84);
                  uVar13 = (undefined2)((uint)uVar8 >> 0x10);
                  iVar1 = FUN_00148a78(iVar2,param_1 + 0x5970,piVar7,iVar1 + 4);
                  if (iVar1 != 0) {
                    mDNSSendDNSMessage(param_1,iVar2,iVar1,0,piVar7[0x30],param_4,
                                       CONCAT22(uVar13,param_5),0,0);
                  }
                  *(undefined1 *)(param_1 + 0x7c60) = 0;
                  debugf_("uDNS_LLQ_Events: q->state == LLQ_Established msg->h.id %d q->TargetQID %d"
                          ,CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)),
                          CONCAT11(*(undefined1 *)((int)piVar7 + 0x132),
                                   *(undefined1 *)((int)piVar7 + 0x133)));
                  *param_6 = (int)piVar7;
                  return 3;
                }
              }
              else if ((((*param_2 == *(short *)((int)piVar7 + 0x132)) &&
                        (*(short *)(iVar1 + 6) == 2)) && (*(int *)(iVar1 + 0xc) == piVar7[0x44])) &&
                      (((*(int *)(iVar1 + 0x10) == piVar7[0x45] && (param_2[5] != 0)) &&
                       (param_2[3] == 0)))) {
                if (*(short *)(iVar1 + 8) == 0) {
                  iVar2 = *(int *)(iVar1 + 0x14);
                  if ((iVar2 == 0) && (*(int *)(param_1 + 0x124) != 0)) {
                    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xdc);
                    iVar2 = *(int *)(iVar1 + 0x14);
                  }
                  GrantCacheExtensions(param_1,piVar7,iVar2);
                  entry(param_1);
                  *(undefined2 *)((int)piVar7 + 0x10c) = 0;
                }
                else {
                  LogMsgWithLevel(0,"recvRefreshReply: received error %d from server");
                }
LAB_0014b078:
                *(undefined1 *)(param_1 + 0x7c60) = 0;
                *param_6 = (int)piVar7;
                return 1;
              }
            }
            else if (((*(short *)((int)piVar7 + 0x132) == *param_2) && (uVar6 < 3)) &&
                    (iVar2 = mDNSSameAddress(param_4,iVar2), iVar2 != 0)) {
              iVar2 = piVar7[0x40];
              if (((*(byte *)((int)param_2 + 3) & 0xf) == 0) ||
                 ((*(byte *)((int)param_2 + 3) & 0xf) == 3)) {
                if (*(short *)(iVar1 + 6) == 1) {
                  if (*(short *)(iVar1 + 4) == 1) {
                    if (iVar2 != 1) {
                      if (iVar2 != 2) {
                        *(undefined1 *)(param_1 + 0x7c60) = 0;
                        *param_6 = (int)piVar7;
                        return 1;
                      }
                      if ((piVar7[0xd] != 0) && (*(int *)(piVar7[0xd] + 8) != 0)) {
                        if (mDNS_LoggingEnabled != 0) {
                          LogMsgWithLevel(3,"Private LLQ_SecondaryRequest; copying id %08X%08X",
                                          *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10)
                                         );
                        }
                        uVar3 = *(undefined4 *)(iVar1 + 0x10);
                        piVar7[0x44] = *(undefined4 *)(iVar1 + 0xc);
                        piVar7[0x45] = uVar3;
                      }
                      if (*(short *)(iVar1 + 8) == 0) {
                        if ((piVar7[0x44] == *(int *)(iVar1 + 0xc)) &&
                           (piVar7[0x45] == *(int *)(iVar1 + 0x10))) {
                          *(undefined2 *)(piVar7 + 0x43) = 0;
                          piVar7[0x40] = 3;
                          entry(param_1);
                        }
                        else {
                          LogMsgWithLevel(0,"recvSetupResponse - ID changed.  discarding");
                        }
                      }
                      else {
                        uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
                        LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) code %d from server",
                                        iVar9,uVar3,*(undefined2 *)(iVar1 + 8));
                        FUN_001486a8(param_1,piVar7);
                      }
                      *(undefined1 *)(param_1 + 0x7c60) = 0;
                      *param_6 = (int)piVar7;
                      return 2;
                    }
                    if (*(short *)(iVar1 + 8) == 0) {
                      iVar2 = *(int *)(iVar1 + 0x14);
                      if (piVar7[0x41] != iVar2) {
                        debugf_("recvSetupResponse: requested lease %lu, granted lease %lu",
                                piVar7[0x41],iVar2,iVar2,uVar11,iVar12,uVar8,uVar4,local_294,uVar5,
                                uVar10);
                        iVar2 = *(int *)(iVar1 + 0x14);
                      }
                      piVar7[0x41] = iVar2;
                      iVar2 = *(int *)(iVar1 + 0x14);
                      iVar9 = *(int *)(param_1 + 0xdc);
                      piVar7[0x40] = 2;
                      piVar7[0x42] = mDNSPlatformOneSecond * iVar2 + iVar9;
                      uVar3 = *(undefined4 *)(iVar1 + 0x10);
                      piVar7[0x44] = *(undefined4 *)(iVar1 + 0xc);
                      piVar7[0x45] = uVar3;
                      *(undefined2 *)(piVar7 + 0x43) = 0;
                      FUN_00148b4c(param_1,piVar7,iVar1 + 4);
                    }
                    else {
                      LogMsgWithLevel(0,"recvSetupResponse - received llq->err %d from server");
                      FUN_001486a8(param_1,piVar7);
                    }
                    goto LAB_0014b078;
                  }
                  uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
                  LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) - bad vers %d",iVar9,uVar3,
                                  *(undefined2 *)(iVar1 + 4));
                }
                else {
                  uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
                  LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) - bad op %d",iVar9,uVar3,
                                  *(undefined2 *)(iVar1 + 6));
                }
              }
              else {
                uVar3 = DNSTypeName(*(undefined2 *)(piVar7 + 0x8d));
                LogMsgWithLevel(0,
                                "ERROR: recvSetupResponse %##s (%s) - rcode && rcode != kDNSFlag1_RC_NXDomain"
                                ,iVar9,uVar3);
              }
              *(undefined1 *)(param_1 + 0x7c60) = 0;
              if (iVar2 == 2) {
                uVar3 = 2;
              }
              else {
                uVar3 = 1;
              }
              *param_6 = (int)piVar7;
              return uVar3;
            }
          }
        }
      }
LAB_0014af60:
    }
    *(undefined1 *)(param_1 + 0x7c60) = 0;
  }
  *param_6 = 0;
  return 0;
}
