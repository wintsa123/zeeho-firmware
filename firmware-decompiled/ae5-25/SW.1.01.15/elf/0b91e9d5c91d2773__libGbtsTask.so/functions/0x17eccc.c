// 功能：实现 CsrBtHfSdcResultHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilBllGetNofEntriesEx、ap_get_dual_mode，使用字符串 "hf sdc result handler resultCode:0x%x, \t\…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfSdcResultHandler
// 地址：0x17eccc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSdcResultHandler
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               short param_6)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  char cVar8;
  short *psVar9;
  size_t __n;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  uint local_8c;
  uint local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  ushort local_56;
  undefined1 auStack_54 [2];
  undefined1 auStack_52 [2];
  ushort local_50;
  undefined1 auStack_4e [2];
  ushort local_4c;
  short local_4a;
  int local_48;
  uint local_44;
  void *local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  local_2c = __stack_chk_guard;
  local_48 = 0;
  iVar11 = *param_1;
  cVar8 = *(char *)((int)param_1 + 0xf);
  local_64 = param_3;
  uStack_60 = param_4;
  local_5c = param_2;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,
                        "hf sdc result handler resultCode:0x%x,    \t\tresultSupplier:0x%x,     \t\tdisconnectReqReceived:0x%x,    \t\tdisconnectPeerReceived:0x%x,    \t\tpendingCancel:0x%x"
                        ,param_5,param_6,*(undefined1 *)((int)param_1 + 0x12),
                        *(undefined1 *)((int)param_1 + 0x13),*(undefined1 *)((int)param_1 + 0xa6));
  }
  if ((*(short *)((int)param_1 + 0x12) == 0) && (*(char *)((int)param_1 + 0xa6) == '\0')) {
    if (param_5 == 0 && param_6 == 0xc) {
      if (local_5c != 0) {
        uVar4 = CsrBtUtilBllGetNofEntriesEx();
        iVar3 = ap_get_dual_mode();
        if ((iVar3 == 0) && (iVar3 = has_other_connection(&local_64), iVar3 != 0)) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,0x3135d4);
          }
          CsrBtUtilBllFreeLinkedList(&local_5c,CsrBtUtilBllPfreeWrapper);
          CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(int *)(iVar11 + 0x10) + 0xc),0);
          CsrBtCmPutMessageDownstream();
          goto LAB_0017ee26;
        }
        if (uVar4 != 0) {
          local_8c = 0;
          uVar10 = 0;
          do {
            iVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (local_5c,uVar10,&local_48,&local_56,auStack_54,auStack_52);
            if (iVar3 != 0) {
              uVar7 = (uint)local_56;
              if (uVar7 == 0) {
                local_3c = uVar7;
                if (local_48 == 0x111f) {
                  iVar3 = CsrBtUtilSdrGetServiceHandle(local_5c,uVar10,&local_3c);
                  if (iVar3 == 1) {
                    param_1[0x20] = local_3c;
                  }
                  iVar3 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                    (local_5c,uVar10,0x311,&local_44);
                  if (iVar3 == 1) {
                    iVar3 = *(int *)(iVar11 + 0x48);
                    param_1[0x1a] = local_44 & 0xffff;
                    param_1[0x1e] = iVar3;
                  }
                  iVar3 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                    (local_5c,uVar10,0x301,&local_44);
                  if (iVar3 == 1) {
                    *(char *)(param_1 + 0x1b) = (char)local_44;
                  }
                  iVar3 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                                    (local_5c,uVar10,0x100,&local_40,&local_50);
                  if (iVar3 == 1) {
                    __n = (size_t)local_50;
                    if (0x32 < __n) {
                      __n = 0x32;
                      local_50 = 0x32;
                    }
                    pvVar6 = memcpy(param_1 + 0xd,local_40,__n);
                    CsrUtf8StrTruncate(pvVar6,__n);
                  }
                  iVar3 = local_5c;
                  iVar5 = CsrBtUtilSdrGetNofAttributes(local_5c,uVar10 & 0xffff,&local_38);
                  if (iVar5 == 1) {
                    if (local_38 == 0) {
                      cVar8 = '\x01';
                    }
                    else {
                      bVar2 = false;
                      uVar7 = 0;
                      local_68 = 0;
                      do {
                        psVar9 = (short *)CsrBtUtilSdrGetAttributePointer
                                                    (iVar3,uVar10 & 0xffff,uVar7 & 0xffff,auStack_4e
                                                    );
                        if ((psVar9 != (short *)0x0) && (local_4a = psVar9[2], local_4a == 9)) {
                          local_4a = *psVar9;
                          uVar12 = local_4a - 10;
                          iVar5 = CsrBtUtilSdpExtractUint
                                            (psVar9 + 6,(uint)uVar12,&local_34,&local_4c,0);
                          if ((iVar5 == 1) && (local_34 == 9)) {
                            uVar13 = (uint)uVar12 - (uint)local_4c & 0xffff;
                            local_68 = local_68 + local_4c & 0xffff;
                            iVar5 = CsrBtUtilSdpExtractUint
                                              (local_68 + 0xc + (int)psVar9,uVar13,&local_30,
                                               &local_4c,1);
                            if (iVar5 == 1) {
                              local_68 = local_68 + local_4c & 0xffff;
                              iVar5 = CsrBtUtilSdpExtractUint
                                                (local_68 + 0xc + (int)psVar9,
                                                 uVar13 - local_4c & 0xffff,&local_34,&local_4c,1);
                              if ((iVar5 == 1) &&
                                 (local_68 = local_68 + local_4c & 0xffff, local_30 == 0x111e)) {
                                local_8c = local_34 & 0xffff;
                                bVar2 = true;
                              }
                            }
                          }
                        }
                        uVar7 = uVar7 + 1;
                      } while (uVar7 < local_38);
                      if (!bVar2) goto LAB_0017f03c;
                      *(undefined2 *)((int)param_1 + 0x96) = (undefined2)local_8c;
                      cVar8 = '\x01';
                    }
                  }
                  else {
LAB_0017f03c:
                    cVar8 = '\x01';
                  }
                }
                else if (local_48 == 0x1112) {
                  iVar3 = CsrBtUtilSdrGetServiceHandle(local_5c,uVar10,&local_3c);
                  if (iVar3 != 1) goto LAB_0017edb4;
                  cVar8 = '\x02';
                  param_1[0x20] = local_3c;
                }
              }
              else {
LAB_0017edb4:
                cVar8 = '\x02';
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar4);
        }
      }
      CsrBtUtilBllFreeLinkedList(&local_5c,CsrBtUtilBllPfreeWrapper);
      goto LAB_0017edd6;
    }
    CsrBtUtilBllFreeLinkedList(&local_5c,CsrBtUtilBllPfreeWrapper);
LAB_0017ee08:
    if (cVar8 != '\x02') {
      if (**(short **)(iVar11 + 0x10) != -0x7fff) {
        FUN_0017ea3c(param_1,param_5,param_6);
        goto LAB_0017ee26;
      }
      goto LAB_0017ef2c;
    }
    if (*(char *)((int)param_1 + 0xa6) == '\0') {
      CsrBtHfSendHfServiceConnectInd(iVar11,8,0x10);
      goto LAB_0017ee9a;
    }
LAB_0017ee8a:
    CsrBtHfSendHfServiceConnectInd(iVar11,9,0x10);
    *(undefined1 *)((int)param_1 + 0xa6) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x1f) = 0;
    CsrBtUtilBllFreeLinkedList(&local_5c,CsrBtUtilBllPfreeWrapper);
    if (param_5 != 0 || param_6 != 0xc) goto LAB_0017ee08;
LAB_0017edd6:
    if (cVar8 == '\0') {
      if (**(short **)(iVar11 + 0x10) == -0x7fff) {
LAB_0017ef2c:
        if (param_6 != 0xc || param_5 != 0) {
          if (*(char *)((int)param_1 + 0xa6) != '\0') goto LAB_0017ee8a;
          CsrBtHfSendHfServiceConnectInd(iVar11,7,0x10);
          goto LAB_0017ee9a;
        }
      }
      FUN_0017ea3c(param_1,0,0x10);
      goto LAB_0017ee26;
    }
    if (cVar8 != '\x01') {
      psVar9 = *(short **)(iVar11 + 0x10);
      if (*psVar9 == -0x7fff) {
        iVar3 = *(int *)(psVar9 + 4);
        param_1[5] = *(int *)(psVar9 + 2);
        param_1[6] = iVar3;
        if (*(char *)((int)param_1 + 0x12) == '\0') {
          CsrBtHfCancelAcceptOnConnectingChannel(param_1);
          *(undefined1 *)((int)param_1 + 0xe) = 0;
          iVar3 = *(int *)(psVar9 + 6);
          sVar1 = psVar9[8];
          param_1[2] = iVar3;
          *(short *)(param_1[0x21] + 0x10) = sVar1;
          *(undefined1 *)((int)param_1 + 0xa7) = 1;
          CsrBtCmScoAcceptConnectReq_struct
                    (CSR_BT_HF_IFACEQUEUE,iVar3,(short)param_1[0x2a],param_1[0x2b],param_1[0x2c],
                     (short)param_1[0x2d],*(undefined2 *)((int)param_1 + 0xb6),(char)param_1[0x2e]);
          CsrBtCmPutMessageDownstream();
          if ((char)param_1[0x33] != '\0') {
            sendCkpd(iVar11);
          }
          CsrBtHfSendHfServiceConnectInd(iVar11,0,0x10);
          *(undefined1 *)(param_1 + 1) = 2;
          CsrBtHfCancelAcceptCheck(iVar11);
          CsrBtHfLpStart(iVar11,1);
        }
        else {
          CsrBtCmDisconnectReq_struct(*(undefined4 *)(psVar9 + 6),0);
          CsrBtCmPutMessageDownstream();
        }
      }
      else {
        *(undefined1 *)(param_1 + 1) = 1;
        *(undefined1 *)((int)param_1 + 0xf) = 2;
        CsrBtHfpHandler(iVar11);
      }
      goto LAB_0017ee26;
    }
    FUN_0017ea3c(param_1,0,0x10);
    if ((char)param_1[1] != '\x01') goto LAB_0017ee26;
  }
LAB_0017ee9a:
  *(undefined1 *)(param_1 + 1) = 0;
LAB_0017ee26:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
