// 功能：实现 activeCmHandler：处理相关业务逻辑；调用 getDeviceIdFromBdAddr、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、getDeviceIdFromState、CsrBtHidhCsrBtCml2caConnectAcceptReqSend，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_00148cb0，按多分支选择处…
// 名称：activeCmHandler
// 地址：0x1499e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void activeCmHandler(undefined1 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  void *pvVar18;

  pvVar6 = __stack_chk_guard;
  puVar14 = *(ushort **)(param_1 + 0x24);
  uVar2 = *puVar14;
  if (uVar2 == 0x8202) {
    iVar16 = *(int *)(param_1 + 0x24);
    uVar3 = getDeviceIdFromBdAddr
                      (*(undefined4 *)(iVar16 + 0x10),*(undefined4 *)(iVar16 + 0x14),param_1);
    if (uVar3 == 0xff) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar16 + 4),0);
      CsrBtCmPutMessageDownstream();
      uVar3 = getDeviceIdFromState(0x11,param_1);
      if (uVar3 != 0xff) {
        if (pvVar6 == __stack_chk_guard) {
          CsrBtHidhCsrBtCml2caConnectAcceptReqSend
                    (param_1,uVar3 & 0xffff,*(undefined2 *)(iVar16 + 8));
          return;
        }
        goto LAB_00148cb0;
      }
    }
    else {
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined4 *)(iVar16 + 0x10),*(undefined4 *)(iVar16 + 0x14),
                 *(undefined4 *)(iVar16 + 4));
      CsrBtCmMsgTransport();
      if (*(uint *)(param_1 + uVar3 * 0x78 + 0x28) == 0x11) {
        if (*(int *)(iVar16 + 0x18) != 0xc0000) {
          if (*(short *)(iVar16 + 8) == 0x11) {
            if (param_1[uVar3 * 0x78 + 0x98] == '\0') {
              CsrBtHidhConnectAcceptIndSend
                        (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar16 + 0x18),
                         *(undefined2 *)(iVar16 + 0x1a),uVar3);
            }
            else {
              CsrSchedTimerCancel(*(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c),0);
              *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c) = 0;
              if (param_1[uVar3 * 0x78 + 0x2e] == '\0') {
                CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + uVar3 * 0x78 + 0x2c),1,uVar3);
                CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar3);
                if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                  (**(code **)(param_1 + 0x18))(uVar3);
                }
              }
              freeSubInst(param_1,uVar3);
            }
          }
          if (pvVar6 != __stack_chk_guard) goto LAB_00148cb0;
          goto LAB_000e7020;
        }
        if (*(short *)(iVar16 + 8) == 0x11) {
          if (param_1[uVar3 * 0x78 + 0x2e] != '\0') {
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar16 + 4),0);
            CsrBtCmPutMessageDownstream();
            if (pvVar6 != __stack_chk_guard) goto LAB_00148cb0;
            goto LAB_000e7020;
          }
          *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x3c) = *(undefined4 *)(iVar16 + 4);
          *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x40) = *(undefined2 *)(iVar16 + 0xc);
          *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x42) = *(undefined2 *)(iVar16 + 0xe);
        }
        else {
          CsrSchedTimerCancel(*(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c),0);
          if (param_1[uVar3 * 0x78 + 0x2e] == '\0') {
            *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x5c) = *(undefined4 *)(iVar16 + 4);
            *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x60) = *(undefined2 *)(iVar16 + 0xc);
            *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x62) = *(undefined2 *)(iVar16 + 0xe);
            if (*(code **)(param_1 + 0x14) != (code *)0x0) {
              (**(code **)(param_1 + 0x14))(uVar3);
            }
            iVar16 = uVar3 * 0x78;
            puVar8 = param_1 + iVar16 + 0x28;
            writeLinkSupervisionTimerValue
                      (*(undefined4 *)(puVar8 + 8),*(undefined4 *)(puVar8 + 0xc),
                       *(undefined2 *)(param_1 + iVar16 + 0x8a));
            if (param_1[iVar16 + 0x98] == '\0') {
              CsrBtHidhConnectAcceptIndSend(*(undefined2 *)(param_1 + 4),0,0x1a,uVar3);
              CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + iVar16 + 0x2c),2,uVar3,puVar8);
            }
            else {
              CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),2,uVar3,0);
              param_1[iVar16 + 0x98] = 0;
            }
            *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x28) = 0x15;
          }
          else {
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar16 + 4),0);
            CsrBtCmPutMessageDownstream();
            *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x28) = 0x16;
          }
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003114e0,0x104,0x8202,*(uint *)(param_1 + uVar3 * 0x78 + 0x28) & 0xff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_con.c"
                   ,0x414);
      }
    }
    if (pvVar6 == __stack_chk_guard) {
      return;
    }
LAB_00148cb0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (0x8202 < uVar2) {
    if (uVar2 != 0x8205) {
      if (uVar2 < 0x8206) {
        if (uVar2 == 0x8203) {
CsrBtHidhCmL2caCancelConnectAcceptCfm:
          iVar16 = *(int *)(param_1 + 0x24);
          if (*(short *)(iVar16 + 2) == 0x11) {
            uVar15 = 0;
            puVar8 = param_1;
            do {
              uVar3 = uVar15 & 0xff;
              if (*(int *)(puVar8 + 0x28) == 0x17) {
                if (param_1[uVar15 * 0x78 + 0x2e] == '\0') {
                  if ((*(short *)(iVar16 + 4) == 0) && (*(short *)(iVar16 + 6) == 0xc)) {
                    CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),uVar3,0,0x1a);
                  }
                  else {
                    CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),uVar3);
                  }
                }
                if ((*(short *)(iVar16 + 4) != 0xb) || (*(short *)(iVar16 + 6) != 0xc)) {
LAB_00148da0:
                  if (pvVar6 == __stack_chk_guard) goto LAB_000e7020;
                  goto LAB_00148dfe;
                }
                *(undefined4 *)(param_1 + uVar15 * 0x78 + 0x28) = 0x11;
                break;
              }
              if ((((*(int *)(puVar8 + 0x28) == 0x19) && (puVar8[0x98] != '\0')) &&
                  (*(short *)(iVar16 + 4) == 0)) && (*(short *)(iVar16 + 6) == 0xc)) {
                iVar16 = uVar15 * 0x78;
                if (param_1[iVar16 + 0x2e] == '\0') {
                  CsrBtHidhStatusIndSend
                            (*(undefined2 *)(param_1 + iVar16 + 0x2c),1,uVar3,
                             param_1 + iVar16 + 0x28);
                  CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar3);
                  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                    (**(code **)(param_1 + 0x18))(uVar3);
                  }
                }
                goto LAB_00148da0;
              }
              uVar15 = uVar15 + 1;
              puVar8 = puVar8 + 0x78;
            } while (uVar15 != 7);
          }
          if (pvVar6 == __stack_chk_guard) {
            return;
          }
LAB_00148dfe:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        if (uVar2 == 0x8204) {
          iVar12 = *(int *)(param_1 + 0x24);
          iVar16 = getDeviceIdFromCid(*(undefined4 *)(iVar12 + 4),param_1);
          if (iVar16 != 0xff) {
            iVar16 = iVar16 * 0x78;
            if (*(int *)(param_1 + iVar16 + 0x5c) == *(int *)(iVar12 + 4)) {
              iVar16 = iVar16 + 0x5c;
            }
            else {
              iVar16 = iVar16 + 0x3c;
            }
            puVar11 = (undefined4 *)(param_1 + iVar16);
            puVar13 = (undefined2 *)puVar11[4];
            *(undefined1 *)(puVar11 + 3) = 0;
            if (puVar13 != (undefined2 *)0x0) {
              uVar4 = *(undefined4 *)(puVar13 + 2);
              uVar1 = *puVar13;
              puVar11[4] = *(undefined4 *)(puVar13 + 4);
              CsrBtCml2caDataReq_struct(*puVar11,uVar1,uVar4);
              CsrBtCmPutMessageDownstream();
              *(undefined1 *)(puVar11 + 3) = 1;
              CsrPmemFree(puVar13);
              if (puVar11[4] == 0) {
                puVar11[5] = 0;
              }
            }
          }
          if (pvVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
LAB_00149a26:
        CsrStateEventExceptionWithInfo
                  (&DAT_003114e0,0x104,uVar2,*param_1,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                   ,0xf2);
        if (pvVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrBtCmFreeUpstreamMessageContents(0x104,puVar14);
        return;
      }
      if (uVar2 == 0x820a) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x1c);
        iVar16 = *(int *)(param_1 + 0x24);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          if (*(char *)(iVar16 + 8) != '\x03') {
            return;
          }
          CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar16 + 4),0,0);
          if (pvVar6 == __stack_chk_guard) {
LAB_000e0efc:
            CsrBtCmPutMessageDownstream();
            return;
          }
        }
        else {
          uVar4 = getDeviceIdFromCid(*(undefined4 *)(iVar16 + 4),param_1);
          if (pvVar6 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00148e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(uVar4,*(undefined1 *)(iVar16 + 8));
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (uVar2 == 0x8502) {
        return;
      }
      if (uVar2 != 0x8206) goto LAB_00149a26;
      iVar16 = *(int *)(param_1 + 0x24);
      uVar3 = getDeviceIdFromCid(*(undefined4 *)(iVar16 + 4),param_1);
      if (uVar3 != 0xff) {
        iVar12 = uVar3 * 0x78;
        CsrBtCmLogicalChannelTypeReq_struct
                  (0,*(undefined4 *)(param_1 + iVar12 + 0x30),
                   *(undefined4 *)(param_1 + iVar12 + 0x34),*(undefined4 *)(iVar16 + 4));
        CsrBtCmMsgTransport();
        if (*(int *)(param_1 + iVar12 + 0x28) == 0x16) {
          if (*(int *)(param_1 + iVar12 + 0x3c) != *(int *)(iVar16 + 4)) {
            CsrBtCml2caDisconnectReq_struct(*(int *)(param_1 + iVar12 + 0x3c),0);
            if (pvVar6 == __stack_chk_guard) goto LAB_000e0efc;
            goto LAB_00148860;
          }
          if (param_1[iVar12 + 0x2e] == '\0') {
            CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + iVar12 + 0x2c),1,uVar3,0);
            CsrBtHidhDisconnectCfmSend(*(undefined2 *)(param_1 + 4),0,0x1a,uVar3);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x18);
            goto joined_r0x001487fc;
          }
LAB_001487ba:
          if (pvVar6 == __stack_chk_guard) {
LAB_000e7020:
            freeSubInst(param_1,uVar3);
            return;
          }
          goto LAB_00148860;
        }
        if (*(int *)(param_1 + iVar12 + 0x28) == 0x18) {
          if (*(int *)(param_1 + iVar12 + 0x3c) == *(int *)(iVar16 + 4)) {
            uVar1 = *(undefined2 *)(param_1 + iVar12 + 0x2c);
LAB_0014879e:
            CsrBtHidhStatusIndSend(uVar1,1,uVar3,0);
            CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar3);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x18);
joined_r0x001487fc:
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
              (*UNRECOVERED_JUMPTABLE)(uVar3);
            }
            goto LAB_001487ba;
          }
        }
        else {
          iVar9 = *(int *)(param_1 + iVar12 + 0x3c);
          if (iVar9 == *(int *)(iVar16 + 4)) {
            iVar9 = *(int *)(param_1 + iVar12 + 0x5c);
            *(undefined4 *)(param_1 + iVar12 + 0x3c) = 0;
          }
          else {
            *(undefined4 *)(param_1 + iVar12 + 0x5c) = 0;
          }
          if (iVar9 == 0) {
            if (param_1[uVar3 * 0x78 + 0x2e] != '\0') goto LAB_001487ba;
            if (-1 < (int)((uint)(byte)param_1[(uVar3 + 1) * 0x78 + 5] << 0x1f)) {
              uVar1 = *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x2c);
              goto LAB_0014879e;
            }
            uVar15 = uVar3 & 0xffff;
            if ((param_1[(uVar3 + 1) * 0x78 + 5] & 2) == 0) {
              CsrBtHidhCsrBtCml2caConnectReqSend();
              *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x28) = 0x13;
            }
            else {
              CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar15,0x11);
              CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar15,0x13);
              *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x28) = 0x11;
            }
            param_1[uVar3 * 0x78 + 0x98] = 1;
            uVar4 = CsrSchedTimerSet(30000000,0x147e45,uVar15,param_1);
            *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c) = uVar4;
          }
          else {
            CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),3,uVar3,0);
            if (*(code **)(param_1 + 0x18) != (code *)0x0) {
              if (pvVar6 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00148832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(param_1 + 0x18))(uVar3);
                return;
              }
              goto LAB_00148860;
            }
          }
        }
      }
      if (pvVar6 == __stack_chk_guard) {
        return;
      }
LAB_00148860:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar16 = *(int *)(param_1 + 0x24);
    pvVar18 = __stack_chk_guard;
    CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar16 + 4));
    CsrBtCmPutMessageDownstream();
    pvVar5 = (void *)getDeviceIdFromCid(*(undefined4 *)(iVar16 + 4),param_1);
    pvVar6 = pvVar5;
    if (pvVar5 == (void *)0xff) {
      if (pvVar18 != __stack_chk_guard) goto LAB_00149060;
    }
    else {
      iVar12 = (int)pvVar5 * 0x78;
      uVar3 = (uint)*(ushort *)(iVar16 + 8);
      if (*(int *)(param_1 + iVar12 + 0x5c) == *(int *)(iVar16 + 4)) {
        iVar12 = iVar12 + 0x5c;
      }
      else {
        iVar12 = iVar12 + 0x3c;
      }
      puVar8 = param_1 + iVar12;
      if (*(int *)(puVar8 + 0x1c) != 0) {
        uVar1 = *(undefined2 *)(param_1 + (int)pvVar5 * 0x78 + 0x2c);
        if (uVar3 < *(ushort *)(puVar8 + 6)) {
          memcpy((void *)((uint)*(ushort *)(puVar8 + 0x18) + *(int *)(puVar8 + 0x1c)),
                 (void *)(*(int *)(iVar16 + 0xc) + 1),uVar3 - 1);
          uVar4 = *(undefined4 *)(iVar16 + 0xc);
          *(short *)(puVar8 + 0x18) = *(short *)(iVar16 + 8) + *(short *)(puVar8 + 0x18) + -1;
        }
        else {
          if (uVar3 != 1) {
            *(ushort *)(puVar8 + 0x1a) = *(ushort *)(puVar8 + 6) + *(short *)(puVar8 + 0x1a);
            pvVar6 = (void *)CsrPmemAlloc();
            memcpy(pvVar6,*(void **)(puVar8 + 0x1c),(uint)*(ushort *)(puVar8 + 0x18));
            CsrPmemFree(*(undefined4 *)(puVar8 + 0x1c));
            uVar2 = *(ushort *)(iVar16 + 8);
            iVar12 = *(int *)(iVar16 + 0xc);
            *(void **)(puVar8 + 0x1c) = pvVar6;
            memcpy((void *)((uint)*(ushort *)(puVar8 + 0x18) + (int)pvVar6),(void *)(iVar12 + 1),
                   uVar2 - 1);
            uVar2 = *(ushort *)(puVar8 + 0x18);
            bVar17 = pvVar18 != __stack_chk_guard;
            *(ushort *)(puVar8 + 0x18) = *(short *)(iVar16 + 8) + uVar2 + -1;
            pvVar6 = (void *)(uint)uVar2;
            if (bVar17) goto LAB_00149060;
            goto LAB_00149008;
          }
          uVar4 = *(undefined4 *)(iVar16 + 0xc);
        }
        CsrPmemFree(uVar4);
        pvVar6 = (void *)CsrBtHidhDataIndSend
                                   (uVar1,pvVar5,*(undefined2 *)(puVar8 + 0x18),
                                    *(undefined4 *)(puVar8 + 0x1c));
        *(undefined4 *)(puVar8 + 0x1c) = 0;
        if (pvVar18 == __stack_chk_guard) {
          return;
        }
LAB_00149060:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(pvVar6);
      }
      if (uVar3 < *(ushort *)(puVar8 + 6)) {
        pbVar7 = *(byte **)(iVar16 + 0xc);
        uVar3 = (uint)*pbVar7;
        if (0x90 < (uVar3 & 0xf0)) {
          pvVar6 = __stack_chk_guard;
          if (pvVar18 == __stack_chk_guard) {
            CsrBtHidhDataIndSend(*(undefined2 *)(param_1 + (int)pvVar5 * 0x78 + 0x2c),pvVar5);
            return;
          }
          goto LAB_00149060;
        }
        if ((uVar3 & 0xf0) == 0x10) {
          pvVar6 = (void *)CsrBtHidhControlIndSend(*(undefined2 *)(param_1 + 4),pvVar5,uVar3 & 0xf);
          if (pvVar18 != __stack_chk_guard) goto LAB_00149060;
        }
        else {
          if ((*pbVar7 & 0xf0) != 0) {
            if (pvVar18 == __stack_chk_guard) goto LAB_000dd3c0;
            goto LAB_00149060;
          }
          pvVar6 = (void *)CsrBtHidhHandshakeIndSend
                                     (*(undefined2 *)(param_1 + (int)pvVar5 * 0x78 + 0x2c),pvVar5,
                                      *(undefined2 *)(&DAT_0031155c + uVar3 * 2));
          if (pvVar18 != __stack_chk_guard) goto LAB_00149060;
        }
      }
      else {
        *(ushort *)(puVar8 + 0x1a) = *(ushort *)(puVar8 + 6) << 1;
        pvVar6 = (void *)CsrPmemAlloc();
        uVar2 = *(ushort *)(iVar16 + 8);
        pvVar5 = *(void **)(iVar16 + 0xc);
        *(void **)(puVar8 + 0x1c) = pvVar6;
        pvVar6 = memcpy(pvVar6,pvVar5,(uint)uVar2);
        bVar17 = pvVar18 != __stack_chk_guard;
        *(undefined2 *)(puVar8 + 0x18) = *(undefined2 *)(iVar16 + 8);
        if (bVar17) goto LAB_00149060;
      }
    }
LAB_00149008:
    pbVar7 = *(byte **)(iVar16 + 0xc);
    goto LAB_000dd3c0;
  }
  if (uVar2 == 0x8101) {
    iVar16 = *(int *)(param_1 + 8);
    if (iVar16 != 0) {
      uVar4 = 0x100;
      *(undefined2 *)(param_1 + 0x10) = 0x100;
LAB_000dffa8:
      CsrBtCmSdcAttributeRangeReqSend(iVar16,uVar4,0,300);
      return;
    }
    uVar3 = (uint)(byte)param_1[0x12];
    CsrBtHidhConnectCfmSend
              (*(undefined2 *)(param_1 + 4),7,0x1a,*(undefined4 *)(param_1 + uVar3 * 0x78 + 0x30),
               *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x34),uVar3,0,0);
    if (pvVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = (uint)(byte)param_1[0x12];
    goto LAB_000e7020;
  }
  if (uVar2 < 0x8102) {
    if (uVar2 == 0x8000) goto CsrBtHidhCmL2caCancelConnectAcceptCfm;
    if (uVar2 != 0x8100) goto LAB_00149a26;
    iVar16 = *(int *)(param_1 + 0x24);
    if ((*(int *)(param_1 + (uint)(byte)param_1[0x12] * 0x78 + 0x28) == 0x12) &&
       (*(short *)(iVar16 + 0xc) != 0)) {
      if (*(int *)(iVar16 + 4) == 0x1124) {
        pbVar7 = *(byte **)(iVar16 + 8);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)pbVar7;
      }
      else {
        pbVar7 = *(byte **)(iVar16 + 8);
        if (*(int *)(iVar16 + 4) == 0x1200) {
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)pbVar7;
        }
      }
    }
    else {
      pbVar7 = *(byte **)(iVar16 + 8);
    }
    if (pvVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dd3c0;
  }
  if (uVar2 == 0x8105) {
    uVar3 = (uint)(byte)param_1[0x12];
    iVar16 = uVar3 * 0x78;
    puVar8 = param_1;
    if (*(int *)(param_1 + iVar16 + 0x28) == 0x12) {
      if (param_1[(uVar3 + 1) * 0x78 + 4] == '\0') {
        if (param_1[0x13] == '\0') {
          puVar8 = (undefined1 *)
                   CsrBtHidhConnectCfmSend
                             (*(undefined2 *)(param_1 + 4),7,0x1a,
                              *(undefined4 *)(param_1 + iVar16 + 0x30),
                              *(undefined4 *)(param_1 + iVar16 + 0x34),uVar3,0,0);
          uVar3 = (uint)(byte)param_1[0x12];
        }
        if (pvVar6 == __stack_chk_guard) goto LAB_000e7020;
        goto LAB_0014a670;
      }
      if (param_1[0x13] != '\0') goto LAB_000e7020;
      CsrBtCml2caConnectReq_struct
                (CSR_BT_HIDH_IFACEQUEUE,*(undefined4 *)(param_1 + iVar16 + 0x30),
                 *(undefined4 *)(param_1 + iVar16 + 0x34),0x11,0x11,0,
                 *(undefined2 *)(param_1 + 0x380),0,0xffff);
      puVar8 = (undefined1 *)CsrBtCmPutMessageDownstream();
      uVar3 = 0x13;
      *(undefined4 *)(param_1 + (uint)(byte)param_1[0x12] * 0x78 + 0x28) = 0x13;
    }
    if (pvVar6 == __stack_chk_guard) {
      return;
    }
LAB_0014a670:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar8,uVar3);
  }
  if (uVar2 == 0x8201) {
    iVar16 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar16 + 0x18) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined4 *)(iVar16 + 0x10),*(undefined4 *)(iVar16 + 0x14),
                 *(undefined4 *)(iVar16 + 4));
      CsrBtCmMsgTransport();
    }
    if (*(short *)(iVar16 + 8) == 0x11) {
      uVar4 = 0x13;
    }
    else {
      uVar4 = 0x14;
    }
    uVar3 = getDeviceIdFromState(uVar4,param_1);
    if (uVar3 != 0xff) {
      iVar12 = uVar3 * 0x78;
      uVar15 = *(uint *)(param_1 + iVar12 + 0x28);
      puVar8 = param_1 + iVar12 + 0x28;
      if (uVar15 == 0x13) {
        if (param_1[iVar12 + 0x2e] == '\0') {
          if ((*(int *)(iVar16 + 0x18) == 0xc0000) && (*(short *)(iVar16 + 8) == 0x11)) {
            *(undefined4 *)(param_1 + iVar12 + 0x3c) = *(undefined4 *)(iVar16 + 4);
            *(undefined2 *)(param_1 + iVar12 + 0x40) = *(undefined2 *)(iVar16 + 10);
            *(undefined2 *)(param_1 + iVar12 + 0x42) = *(undefined2 *)(iVar16 + 0xc);
            CsrBtHidhCsrBtCml2caConnectReqSend(param_1,uVar3 & 0xffff);
            *(undefined4 *)(param_1 + iVar12 + 0x28) = 0x14;
            goto LAB_001488ea;
          }
          if (param_1[uVar3 * 0x78 + 0x98] == '\0') {
            CsrBtHidhConnectCfmSend
                      (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar16 + 0x18),
                       *(undefined2 *)(iVar16 + 0x1a),*(undefined4 *)(puVar8 + 8),
                       *(undefined4 *)(puVar8 + 0xc),uVar3,0,
                       *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x3c));
          }
          else {
            if (*(int *)(param_1 + uVar3 * 0x78 + 0x9c) != 0) {
              if (pvVar6 == __stack_chk_guard) {
                CsrBtHidhCsrBtCml2caConnectReqSend(param_1,uVar3 & 0xffff,0x11);
                return;
              }
              goto LAB_001489b6;
            }
            CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar3);
          }
        }
        else if (*(int *)(iVar16 + 0x18) == 0xc0000) {
          *(undefined4 *)(param_1 + iVar12 + 0x3c) = *(undefined4 *)(iVar16 + 4);
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar16 + 4),0);
          CsrBtCmPutMessageDownstream();
        }
LAB_00148942:
        if (pvVar6 != __stack_chk_guard) goto LAB_001489b6;
        goto LAB_000e7020;
      }
      if (uVar15 == 0x14) {
        if (param_1[iVar12 + 0x2e] == '\0') {
          if ((*(int *)(iVar16 + 0x18) != 0xc0000) || (*(short *)(iVar16 + 8) != 0x13)) {
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + uVar3 * 0x78 + 0x3c),0);
            CsrBtCmPutMessageDownstream();
            CsrBtHidhConnectCfmSend
                      (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar16 + 0x18),
                       *(undefined2 *)(iVar16 + 0x1a),*(undefined4 *)(puVar8 + 8),
                       *(undefined4 *)(puVar8 + 0xc),uVar3,puVar8,
                       *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x3c));
            goto LAB_00148942;
          }
          *(undefined4 *)(param_1 + iVar12 + 0x5c) = *(undefined4 *)(iVar16 + 4);
          *(undefined2 *)(param_1 + iVar12 + 0x60) = *(undefined2 *)(iVar16 + 10);
          *(undefined2 *)(param_1 + iVar12 + 0x62) = *(undefined2 *)(iVar16 + 0xc);
          if (*(code **)(param_1 + 0x14) != (code *)0x0) {
            (**(code **)(param_1 + 0x14))();
          }
          writeLinkSupervisionTimerValue
                    (*(undefined4 *)(puVar8 + 8),*(undefined4 *)(puVar8 + 0xc),
                     *(undefined2 *)(param_1 + uVar3 * 0x78 + 0x8a));
          if (param_1[uVar3 * 0x78 + 0x98] == '\0') {
            CsrBtHidhConnectCfmSend
                      (*(undefined2 *)(param_1 + 4),0,0x1a,*(undefined4 *)(puVar8 + 8),
                       *(undefined4 *)(puVar8 + 0xc),uVar3,puVar8,
                       *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x3c));
            CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + uVar3 * 0x78 + 0x2c),2,uVar3,puVar8);
          }
          else {
            CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),2,uVar3,0);
          }
          CsrSchedTimerCancel(*(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c),0);
          *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x9c) = 0;
          param_1[uVar3 * 0x78 + 0x98] = 0;
          *(undefined4 *)(param_1 + uVar3 * 0x78 + 0x28) = 0x15;
        }
        else {
          if (*(int *)(iVar16 + 0x18) != 0xc0000) {
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + iVar12 + 0x3c),0);
            CsrBtCmPutMessageDownstream();
            if (pvVar6 == __stack_chk_guard) goto LAB_000e7020;
            goto LAB_001489b6;
          }
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar16 + 4),0);
          CsrBtCmPutMessageDownstream();
          uVar4 = *(undefined4 *)(iVar16 + 4);
          *(undefined4 *)(param_1 + iVar12 + 0x28) = 0x16;
          *(undefined4 *)(param_1 + iVar12 + 0x5c) = uVar4;
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003114e0,0x104,0x8201,uVar15 & 0xff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_con.c"
                   ,0x37f);
      }
    }
LAB_001488ea:
    if (pvVar6 == __stack_chk_guard) {
      return;
    }
LAB_001489b6:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (uVar2 != 0x8104) goto LAB_00149a26;
  uVar15 = (uint)(byte)param_1[0x12];
  uVar3 = (uint)*(ushort *)(param_1 + 0x10);
  iVar16 = *(int *)(param_1 + 0x24);
  if (uVar3 == 0x100) {
    if (*(int *)(iVar16 + 0x14) == 0xc0000) {
      CsrBtHidhSdpServiceName(param_1 + uVar15 * 0x78 + 0x28,0x100,iVar16);
      CsrPmemFree(*(undefined4 *)(iVar16 + 4));
    }
    pvVar18 = __stack_chk_guard;
    uVar4 = 0x201;
    *(undefined2 *)(param_1 + 0x10) = 0x201;
    if (pvVar6 == pvVar18) {
      iVar16 = *(int *)(param_1 + 8);
      goto LAB_000dffa8;
    }
    goto LAB_0014a5b2;
  }
  iVar12 = *(int *)(param_1 + 8);
  if (iVar12 == 0) {
    uVar3 = uVar15;
LAB_0014a3da:
    param_1[(uVar3 + 1) * 0x78 + 4] = 1;
    iVar12 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar12 == 0) {
      *(undefined2 *)(param_1 + uVar15 * 0x78 + 0x80) = 0;
      *(undefined2 *)(param_1 + uVar15 * 0x78 + 0x82) = 0;
      *(undefined2 *)(param_1 + uVar15 * 0x78 + 0x7e) = 0xffff;
      CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
    }
    else {
      switch(*(undefined2 *)(param_1 + 0x10)) {
      case 0x201:
        if (*(int *)(iVar16 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 4),0x201,
                     param_1 + (uVar15 + 1) * 0x78 + 6);
          iVar12 = *(int *)(param_1 + 0xc);
        }
        else {
          *(undefined2 *)(param_1 + (uVar15 + 1) * 0x78 + 6) = 0xffff;
        }
        *(undefined2 *)(param_1 + 0x10) = 0x202;
        CsrBtCmSdcAttributeRangeReqSend(iVar12,0x202,0,300);
        break;
      case 0x202:
        if (*(int *)(iVar16 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 4),0x202,
                     param_1 + (uVar15 + 1) * 0x78 + 8);
          iVar12 = *(int *)(param_1 + 0xc);
        }
        else {
          *(undefined2 *)(param_1 + (uVar15 + 1) * 0x78 + 8) = 0;
        }
        *(undefined2 *)(param_1 + 0x10) = 0x203;
        CsrBtCmSdcAttributeRangeReqSend(iVar12,0x203,0,300);
        break;
      case 0x203:
        if (*(int *)(iVar16 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 4),0x203,
                     param_1 + (uVar15 + 1) * 0x78 + 10);
        }
        else {
          *(undefined2 *)(param_1 + (uVar15 + 1) * 0x78 + 10) = 0;
        }
        CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
        break;
      case 0x20f:
        *(undefined2 *)(param_1 + 0x10) = 0x201;
        CsrBtCmSdcAttributeRangeReqSend(iVar12,0x201,0,300);
      }
    }
  }
  else {
    if ((*(int *)(iVar16 + 0x14) == 0xc0000) && (uVar10 = uVar3 - 0x201 & 0xffff, uVar10 < 0xe)) {
      (*(code *)(&PTR_CsrBtHidhSdpParserVersion_00466098)[uVar10])
                (param_1 + uVar15 * 0x78 + 0x28,uVar3,iVar16);
      uVar3 = (uint)*(ushort *)(param_1 + 0x10);
      iVar12 = *(int *)(param_1 + 8);
    }
    *(short *)(param_1 + 0x10) = (short)(uVar3 + 1);
    if (iVar12 == 0 || 0xd < uVar3 - 0x200) {
      uVar3 = (uint)(byte)param_1[0x12];
      goto LAB_0014a3da;
    }
    CsrBtCmSdcAttributeRangeReqSend(iVar12,uVar3 + 1 & 0xffff,0,300);
  }
  if (*(int *)(iVar16 + 0x14) == 0xc0000) {
    if (pvVar6 == __stack_chk_guard) {
      pbVar7 = *(byte **)(iVar16 + 4);
LAB_000dd3c0:
      CsrPmemFree(pbVar7);
      return;
    }
  }
  else if (pvVar6 == __stack_chk_guard) {
    return;
  }
LAB_0014a5b2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
