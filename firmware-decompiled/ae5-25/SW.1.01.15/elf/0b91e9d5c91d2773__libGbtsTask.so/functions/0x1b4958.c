// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：CsrBtCmSdcArrivalHandler
// 地址：0x1b4958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcArrivalHandler(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  undefined1 *puVar6;
  void *__dest;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  short sVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  int iVar16;
  int unaff_r6;
  undefined2 *puVar17;
  int iVar18;
  undefined2 uVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 local_20;
  int local_1c;

  iVar16 = __stack_chk_guard;
  uVar3 = *(ushort *)*param_1;
  if (uVar3 != 0x744) {
    if (uVar3 < 0x745) {
      if (uVar3 == 0x741) {
        iVar16 = *param_1;
        *(undefined1 *)((int)param_1 + 0x16d) = 0;
        local_1c = __stack_chk_guard;
        if (param_1[0x55] == 0) {
          CsrPmemFree(*(undefined4 *)(iVar16 + 0x14));
          sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
        }
        else if (*(char *)((int)param_1 + 0x16e) == '\0') {
          if (param_1[0x5a] == 0x29) {
            uVar3 = *(ushort *)(iVar16 + 0x18);
            *(undefined2 *)((int)param_1 + 0x1a2) = 8;
            *(ushort *)(param_1 + 0x68) = uVar3;
            if (uVar3 < 0x1808) {
              if (0x1804 < uVar3) {
LAB_001b6028:
                sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
                goto LAB_001b5ffe;
              }
              if (uVar3 == 0) {
                iVar18 = param_1[0x56];
                uVar11 = *(undefined4 *)
                          (**(int **)(*(int *)(iVar18 + 0x1c) +
                                     (uint)*(ushort *)(param_1 + 0x57) * 4) +
                          (uint)*(ushort *)((int)param_1 + 0x15e) * 4);
                if ((short)param_1[0x58] == 1) {
                  if (*(int *)(iVar18 + 0xc) == 0) {
                    iVar20 = CsrBtSdcFindServiceClass128Uuid
                                       (*(undefined2 *)(iVar16 + 0x10),
                                        *(undefined4 *)(iVar16 + 0x14),
                                        *(int *)(iVar18 + 0x10) +
                                        (uint)*(byte *)(param_1 + 0x59) * 0x10);
                  }
                  else {
                    iVar20 = CsrBtSdcFindServiceClassUuid
                                       (*(undefined2 *)(iVar16 + 0x10),
                                        *(undefined4 *)(iVar16 + 0x14),
                                        *(undefined4 *)
                                         (*(int *)(iVar18 + 0xc) +
                                         (uint)*(byte *)(param_1 + 0x59) * 4));
                  }
                  if ((iVar20 == 0) || (*(char *)(iVar18 + 0x22) == '\0')) {
                    *(char *)(*(int *)(*(int *)(*(int *)(iVar18 + 0x1c) +
                                               (uint)*(ushort *)(param_1 + 0x57) * 4) + 8) +
                             (uint)*(ushort *)((int)param_1 + 0x15e)) = (char)iVar20;
                    FUN_001b4ec4(param_1,iVar18);
                  }
                  else {
                    if (*(char *)(iVar18 + 0x25) == '\0') {
                      uVar14 = 4;
                      *(undefined2 *)(param_1 + 0x58) = 4;
                    }
                    else {
                      uVar14 = 0xd;
                      *(undefined2 *)(param_1 + 0x58) = 0xd;
                    }
                    FUN_001b4b10(*(undefined4 *)(iVar18 + 4),*(undefined4 *)(iVar18 + 8),uVar14,
                                 uVar11);
                  }
                }
                else {
                  if (*(char *)(iVar18 + 0x25) == '\0') {
                    iVar20 = CsrBtSdcGetRfcommServerChannel();
                  }
                  else {
                    iVar20 = CsrBtSdcGetExtendedRfcommServerChannel();
                  }
                  if (iVar20 != 0xff) {
                    *(char *)(*(int *)(*(int *)(*(int *)(iVar18 + 0x1c) +
                                               (uint)*(ushort *)(param_1 + 0x57) * 4) + 4) +
                             (uint)*(ushort *)((int)param_1 + 0x15e)) = (char)iVar20;
                    *(undefined1 *)
                     (*(int *)(*(int *)(*(int *)(iVar18 + 0x1c) +
                                       (uint)*(ushort *)(param_1 + 0x57) * 4) + 8) +
                     (uint)*(ushort *)((int)param_1 + 0x15e)) = 1;
                  }
                  FUN_001b4ec4(param_1,iVar18);
                }
                goto LAB_001b5ffe;
              }
            }
            else if (uVar3 == 0x180d) goto LAB_001b6028;
            FUN_001b4ec4(param_1,param_1[0x56]);
          }
          else if (param_1[0x5a] == 0x2a) {
            puVar17 = (undefined2 *)param_1[0x56];
            puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
            uVar11 = *(undefined4 *)(iVar16 + 0x14);
            uVar19 = *(undefined2 *)(iVar16 + 0x10);
            *puVar8 = 0x8104;
            *(undefined4 *)(puVar8 + 2) = uVar11;
            puVar8[4] = uVar19;
            *(char *)(puVar8 + 5) = (char)param_1[0x5b];
            uVar11 = *(undefined4 *)(puVar17 + 4);
            *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar17 + 2);
            *(undefined4 *)(puVar8 + 8) = uVar11;
            if (*(short *)(iVar16 + 0x18) == 0) {
              puVar8[10] = 0;
              puVar8[0xb] = 0xc;
            }
            else {
              puVar8[10] = *(short *)(iVar16 + 0x18);
              puVar8[0xb] = 8;
            }
            CsrSchedMessagePut(*puVar17,0x104);
            goto LAB_001b6004;
          }
LAB_001b5ffe:
          CsrPmemFree(*(undefined4 *)(iVar16 + 0x14));
        }
        else {
          sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
          CsrPmemFree(*(undefined4 *)(iVar16 + 0x14));
        }
LAB_001b6004:
        if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = *(undefined4 *)(iVar16 + 0x20);
        goto LAB_000dd3c0;
      }
      if (uVar3 == 0x743) {
        iVar16 = param_1[0x56];
        iVar18 = *param_1;
        *(undefined1 *)((int)param_1 + 0x16d) = 0;
        local_1c = __stack_chk_guard;
        if (iVar16 != 0) {
          CsrBtCmDmUpdateAndClearCachedParamReqSend
                    (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 8));
        }
        if (*(short *)(iVar18 + 6) == 0) {
          if ((param_1[0x5a] == 0x29) && (*(char *)((int)param_1 + 0x16e) == '\0')) {
            puVar8 = (undefined2 *)param_1[0x56];
            if (*(char *)(puVar8 + 0x12) == '\0') {
              if (local_1c == __stack_chk_guard) {
                local_1c = __stack_chk_guard;
                if (*(int *)(puVar8 + 6) == 0) {
                  if (*(int *)(puVar8 + 8) == 0) {
                    __dest = (void *)CsrPmemAlloc(puVar8[0xc]);
                    puVar6 = memcpy(__dest,*(void **)(puVar8 + 10),(uint)(ushort)puVar8[0xc]);
                    uVar19 = puVar8[0xc];
                  }
                  else {
                    puVar6 = (undefined1 *)CsrPmemAlloc(0x13);
                    *puVar6 = 0x35;
                    puVar6[1] = 0x11;
                    puVar15 = puVar6 + 2;
                    *puVar15 = 0x1c;
                    iVar16 = 0;
                    do {
                      puVar1 = (undefined1 *)
                               (*(int *)(puVar8 + 8) + (uint)*(byte *)(param_1 + 0x59) * 0x10 +
                               iVar16);
                      iVar16 = iVar16 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *puVar1;
                    } while (iVar16 != 0x10);
                    uVar19 = 0x13;
                  }
                }
                else {
                  uVar11 = *(undefined4 *)
                            (*(int *)(puVar8 + 6) + (uint)*(byte *)(param_1 + 0x59) * 4);
                  puVar6 = (undefined1 *)CsrPmemAlloc(7);
                  puVar6[6] = (char)uVar11;
                  *puVar6 = 0x35;
                  puVar6[3] = (char)((uint)uVar11 >> 0x18);
                  puVar6[2] = 0x1a;
                  uVar19 = 7;
                  puVar6[4] = (char)((uint)uVar11 >> 0x10);
                  puVar6[1] = 5;
                  puVar6[5] = (char)((uint)uVar11 >> 8);
                }
                uStack_28 = 0x40;
                sdc_service_search_req(CSR_BT_CM_IFACEQUEUE,puVar8 + 2,uVar19,puVar6);
                if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
                  __stack_chk_fail();
                }
                return;
              }
            }
            else {
              param_1[0x5a] = 0x2a;
              uVar19 = *puVar8;
              uVar11 = *(undefined4 *)(puVar8 + 2);
              uVar2 = *(undefined1 *)(puVar8 + 4);
              uVar12 = puVar8[5];
              puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
              iVar16 = __stack_chk_guard;
              *(undefined4 *)(puVar8 + 2) = uVar11;
              *(undefined1 *)(puVar8 + 4) = uVar2;
              puVar8[5] = uVar12;
              *puVar8 = 0x8103;
              if (local_1c == iVar16) {
                CsrSchedMessagePut(uVar19,0x104);
                return;
              }
            }
          }
          else if (local_1c == __stack_chk_guard) {
            sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
            return;
          }
LAB_001b5c5a:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        iStack_24 = *(undefined4 *)(param_1[0x56] + 4);
        local_20 = *(undefined4 *)(param_1[0x56] + 8);
        param_1[0x5a] = 0;
        iVar16 = ap_is_log_enable();
        if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
          uStack_30 = (uint)*(byte *)((int)param_1 + 0x16e);
          uStack_2c = (uint)*(ushort *)(iVar18 + 6);
          __android_log_print(4,&DAT_002fd634,"%s cancelPending:%d result:0x%x",
                              "CsrBtCmSdcOpenSearchCfmHandler");
        }
        if (*(char *)((int)param_1 + 0x16e) == '\0') {
          uStack_2c = 9;
          uStack_30 = (uint)*(ushort *)(iVar18 + 6);
          CsrBtCmSdcCloseIndMsgSend
                    (*(undefined2 *)param_1[0x56],(char)param_1[0x5b],iStack_24,local_20);
        }
        else {
          *(undefined1 *)((int)param_1 + 0x16e) = 0;
          uStack_2c = 0xc;
          uStack_30 = 3;
          CsrBtCmSdcCloseIndMsgSend
                    (*(undefined2 *)param_1[0x56],(char)param_1[0x5b],iStack_24,local_20);
        }
        removeElementFromSdcList(param_1);
        CsrBtCmModeChangeReqMsgSend(param_1,iStack_24,local_20);
        iVar16 = ap_is_log_enable();
        if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
          uStack_30 = 0x3f4;
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmSdcOpenSearchCfmHandler");
        }
        if (local_1c != __stack_chk_guard) goto LAB_001b5c5a;
        goto LAB_000e5d28;
      }
      if (uVar3 != 0x740) goto LAB_001b49b0;
      iVar16 = *param_1;
      uStack_2c = __stack_chk_guard;
      local_1c = unaff_r6;
      if (param_1[0x55] == 0) {
        iVar18 = ap_is_log_enable();
        if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
          __android_log_print(4,&DAT_002fd634,"%s sdcSearchList is null",
                              "CsrBtCmSdcServiceSearchCfmHandler");
        }
LAB_001b5e1a:
        sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      }
      else {
        if ((*(char *)((int)param_1 + 0x16e) != '\0') || (param_1[0x5a] != 0x29)) goto LAB_001b5e1a;
        uVar3 = *(ushort *)(iVar16 + 0x18);
        *(undefined2 *)((int)param_1 + 0x1a2) = 8;
        *(ushort *)(param_1 + 0x68) = uVar3;
        if (uVar3 < 0x1808) {
          if (0x1804 < uVar3) {
LAB_001b5e00:
            if (*(int *)(param_1[0x56] + 0x14) != 0) {
              FUN_001b4cc8(param_1 + 0x56,0,0,uVar3,8);
            }
            goto LAB_001b5e1a;
          }
          if (uVar3 != 0) goto LAB_001b5e40;
          iVar18 = param_1[0x56];
          uVar3 = *(ushort *)(param_1 + 0x57);
          if ((uint)*(ushort *)(iVar18 + 0x20) <= (uint)uVar3) goto LAB_001b5e1a;
          iVar20 = *(int *)(iVar18 + 0x1c);
          uVar11 = CsrPmemAlloc(0x10);
          uVar5 = *(ushort *)(iVar16 + 0x10);
          *(undefined4 *)(iVar20 + (uint)uVar3 * 4) = uVar11;
          puVar21 = *(undefined4 **)
                     (*(int *)(iVar18 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4);
          uVar11 = CsrPmemAlloc((uint)uVar5 << 2);
          uVar3 = *(ushort *)(param_1 + 0x57);
          iVar20 = *(int *)(iVar18 + 0x1c);
          *puVar21 = uVar11;
          iVar22 = *(int *)(iVar20 + (uint)uVar3 * 4);
          uVar11 = CsrPmemAlloc(*(undefined2 *)(iVar16 + 0x10));
          uVar3 = *(ushort *)(param_1 + 0x57);
          iVar20 = *(int *)(iVar18 + 0x1c);
          *(undefined4 *)(iVar22 + 4) = uVar11;
          iVar22 = *(int *)(iVar20 + (uint)uVar3 * 4);
          uVar11 = CsrPmemAlloc(*(undefined2 *)(iVar16 + 0x10));
          iVar20 = *(int *)(iVar18 + 0x1c);
          uVar24 = (uint)*(ushort *)(param_1 + 0x57);
          *(undefined4 *)(iVar22 + 8) = uVar11;
          *(undefined2 *)(*(int *)(iVar20 + uVar24 * 4) + 0xc) = *(undefined2 *)(iVar16 + 0x10);
          uVar10 = 0;
          if (*(short *)(iVar16 + 0x10) != 0) {
            uVar7 = 0;
            iVar22 = 0;
            while( true ) {
              iVar23 = *(int *)(iVar16 + 0x14) + iVar22;
              iVar9 = *(int *)(*(int *)(iVar20 + (uint)*(ushort *)(param_1 + 0x57) * 4) + 8);
              *(uint *)(**(int **)(iVar20 + uVar24 * 4) + iVar22) =
                   (uint)*(byte *)(iVar23 + 3) |
                   (uint)*(byte *)(*(int *)(iVar16 + 0x14) + iVar22) << 0x18 |
                   (uint)*(byte *)(iVar23 + 2) << 8 | (uint)*(byte *)(iVar23 + 1) << 0x10;
              iVar22 = iVar22 + 4;
              *(undefined1 *)(iVar9 + uVar7) = *(undefined1 *)(iVar18 + 0x26);
              *(undefined1 *)
               (*(int *)(*(int *)(*(int *)(iVar18 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4) +
                        4) + uVar7) = 0xff;
              uVar7 = uVar7 + 1;
              uVar10 = (uint)*(ushort *)(iVar16 + 0x10);
              if (uVar10 <= uVar7) break;
              iVar20 = *(int *)(iVar18 + 0x1c);
              uVar24 = (uint)*(ushort *)(param_1 + 0x57);
            }
          }
          if (*(int *)(iVar18 + 0x14) == 0) {
            if (*(char *)(iVar18 + 0x26) == '\0') {
              iVar20 = *(int *)(iVar18 + 0x1c);
              *(undefined2 *)((int)param_1 + 0x15e) = 0;
              *(undefined2 *)(param_1 + 0x58) = 1;
              FUN_001b4b10(*(undefined4 *)(iVar18 + 4),*(undefined4 *)(iVar18 + 8),1,
                           *(undefined4 *)
                            **(undefined4 **)(iVar20 + (uint)*(ushort *)(param_1 + 0x57) * 4));
            }
            else {
              FUN_001b4b78(param_1,iVar18);
              *(short *)(param_1 + 0x57) = (short)param_1[0x57] + 1;
              FUN_001b4e04(param_1,iVar18);
            }
          }
          else {
            FUN_001b4cc8(param_1 + 0x56,
                         **(undefined4 **)
                           (*(int *)(iVar18 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4),uVar10,
                         0,0xc);
            param_1[0x5a] = 0x2a;
            *(short *)(param_1 + 0x57) = (short)param_1[0x57] + 1;
          }
        }
        else {
          if (uVar3 == 0x180d) goto LAB_001b5e00;
LAB_001b5e40:
          if (*(int *)(param_1[0x56] + 0x14) == 0) {
            FUN_001b4e04(param_1);
          }
          else {
            FUN_001b4cc8(param_1 + 0x56,0,0,uVar3,8);
            sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
          }
        }
      }
      CsrPmemFree(*(undefined4 *)(iVar16 + 0x14));
      if (uStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = *(undefined4 *)(iVar16 + 0x20);
LAB_000dd3c0:
      CsrPmemFree(uVar11);
      return;
    }
    if (uVar3 != 0x840) {
      if (uVar3 < 0x841) {
        if (uVar3 == 0x745) goto LAB_001b49c6;
      }
      else {
        if (uVar3 == 0x841) {
          iVar16 = *param_1;
          sVar4 = *(short *)(iVar16 + 0xc);
          local_1c = __stack_chk_guard;
          if (sVar4 == 0x2000) {
            return;
          }
          uVar19 = 7;
          if ((sVar4 == 0) && (uVar19 = 0xc, param_1[0x42] != 0)) {
            uVar19 = 0xc;
            CsrBtCmEirRemoveServiceRecord(param_1,*(undefined4 *)(iVar16 + 8));
          }
          if ((short)param_1[0x69] == 0) {
            puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar11 = *(undefined4 *)(iVar16 + 8);
            *puVar8 = 0x8108;
            puVar8[4] = sVar4;
            *(undefined4 *)(puVar8 + 2) = uVar11;
            sVar4 = *(short *)(iVar16 + 0xc);
            puVar8[5] = uVar19;
            if (sVar4 != 0) goto LAB_001b6746;
LAB_001b6700:
            CsrSchedMessagePut((short)param_1[0x5c],0x104,puVar8);
            iVar16 = ap_is_log_enable();
          }
          else {
            puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
            iVar18 = param_1[0x69];
            uVar11 = *(undefined4 *)(iVar16 + 8);
            *puVar8 = 0x810a;
            puVar8[6] = (short)iVar18;
            sVar13 = *(short *)(iVar16 + 0xc);
            *(undefined4 *)(puVar8 + 2) = uVar11;
            puVar8[4] = sVar4;
            puVar8[5] = uVar19;
            if (sVar13 == 0) goto LAB_001b6700;
LAB_001b6746:
            CsrSchedTimerSet(300000,&DAT_001b4a55,(short)param_1[0x5c]);
            iVar16 = ap_is_log_enable();
          }
          if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
            uStack_28 = 0x5be;
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCmSdsUnRegisterCfmHandler");
          }
          if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          goto LAB_000e5d28;
        }
        if (uVar3 == 0x842) goto LAB_001b49c6;
      }
LAB_001b49b0:
      local_1c = 0x44;
      local_20 = 0x318698;
      CsrStateEventExceptionWithInfo(&DAT_003157dc,7,uVar3,(short)param_1[2]);
LAB_001b49c6:
      if (iVar16 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar16 = *param_1;
    uVar19 = 7;
    sVar4 = *(short *)(iVar16 + 0xc);
    local_1c = __stack_chk_guard;
    if ((sVar4 == 0) && (uVar19 = 0xc, param_1[0x42] != 0)) {
      uVar19 = 0xc;
      CsrBtCmEirAddServiceRecord(param_1,*(undefined4 *)(iVar16 + 8));
    }
    if ((short)param_1[0x69] == 0) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar11 = *(undefined4 *)(iVar16 + 8);
      *puVar8 = 0x8107;
      puVar8[4] = sVar4;
      *(undefined4 *)(puVar8 + 2) = uVar11;
      sVar13 = *(short *)(iVar16 + 0xc);
      puVar8[5] = uVar19;
      if (sVar13 != 0) goto LAB_001b65e8;
LAB_001b6640:
      CsrSchedMessagePut((short)param_1[0x5c],0x104,puVar8);
      iVar16 = ap_is_log_enable();
    }
    else {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
      iVar18 = param_1[0x69];
      uVar11 = *(undefined4 *)(iVar16 + 8);
      *puVar8 = 0x8109;
      puVar8[6] = (short)iVar18;
      sVar13 = *(short *)(iVar16 + 0xc);
      *(undefined4 *)(puVar8 + 2) = uVar11;
      puVar8[4] = sVar4;
      puVar8[5] = uVar19;
      if (sVar13 == 0) goto LAB_001b6640;
LAB_001b65e8:
      if (sVar13 == 0x2000) {
        CsrPmemFree(puVar8);
      }
      else {
        CsrSchedTimerSet(300000,&DAT_001b4a55,(short)param_1[0x5c]);
      }
      iVar16 = ap_is_log_enable();
    }
    if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
      uStack_28 = 0x57b;
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdsRegisterCfmHandler");
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
LAB_000e5d28:
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  iStack_24 = __stack_chk_guard;
  if (param_1[0x55] == 0) goto LAB_001b6182;
  puVar8 = (undefined2 *)param_1[0x56];
  iVar16 = *(int *)(puVar8 + 2);
  uVar11 = *(undefined4 *)(puVar8 + 4);
  iVar18 = ap_is_log_enable();
  if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
    uVar3 = puVar8[5];
    iVar18 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar18 + 0x1cc),0x14,"%04X%02X%06X",(uint)uVar3,(uint)*(byte *)(puVar8 + 4),
             *(undefined4 *)(puVar8 + 2));
    __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d addr:%s",0x473,
                        (char *)(iVar18 + 0x1cc));
  }
  if (*(char *)(puVar8 + 0x11) == '\0') {
    if (*(char *)((int)param_1 + 0x16e) == '\0') {
      iVar18 = param_1[0x5a];
      if (iVar18 != 0x2b) goto LAB_001b61a8;
      uVar12 = 0xc;
      uVar19 = 0;
    }
    else {
LAB_001b613a:
      uVar12 = 0xc;
      *(undefined1 *)((int)param_1 + 0x16e) = 0;
      uVar19 = 3;
    }
LAB_001b6144:
    CsrBtCmSdcCloseIndMsgSend(*puVar8,(char)param_1[0x5b],iVar16,uVar11,uVar19,uVar12);
    iVar18 = ap_is_log_enable();
    if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
      __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d",0x4cf);
    }
    removeElementFromSdcList(param_1);
    CsrBtCmModeChangeReqMsgSend(param_1,iVar16,uVar11);
    iVar16 = ap_is_log_enable();
    if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdcCloseSearchIndHandler",0x4d3);
    }
  }
  else {
    iVar18 = param_1[0x5a];
    if (iVar18 != 0x2b) {
      if (*(char *)((int)param_1 + 0x16e) != '\0') goto LAB_001b613a;
LAB_001b61a8:
      if (iVar18 == 0x29) {
        if (param_1[0x68] == 0x80000) {
          uVar12 = 0xc;
          uVar19 = 0;
        }
        else {
          uVar19 = (undefined2)param_1[0x68];
          uVar12 = *(undefined2 *)((int)param_1 + 0x1a2);
        }
      }
      else {
        uVar12 = 0xc;
        uVar19 = 5;
      }
      goto LAB_001b6144;
    }
    if (*(char *)((int)param_1 + 0x16e) == '\0') {
      CsrBtCmSdcCloseIndMsgSend(*puVar8,(char)param_1[0x5b],iVar16,uVar11,0,0xc);
    }
    else {
      if (*(char *)((int)puVar8 + 0x23) != '\0') {
        uStack_30 = uStack_30 & 0xffffff00;
        uStack_2c = iVar16;
        uStack_28 = uVar11;
        dm_acl_close_req(&uStack_30,0,0);
      }
      *(undefined1 *)((int)param_1 + 0x16e) = 0;
      CsrBtCmSdcCloseIndMsgSend(*puVar8,(char)param_1[0x5b],iVar16,uVar11,3,0xc);
      iVar18 = ap_is_log_enable();
      if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
        __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d",0x492);
      }
      removeElementFromSdcList(param_1);
      CsrBtCmModeChangeReqMsgSend(param_1,iVar16,uVar11);
    }
    iVar16 = ap_is_log_enable();
    if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdcCloseSearchIndHandler",0x49f);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  param_1[0x5a] = 0;
LAB_001b6182:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
