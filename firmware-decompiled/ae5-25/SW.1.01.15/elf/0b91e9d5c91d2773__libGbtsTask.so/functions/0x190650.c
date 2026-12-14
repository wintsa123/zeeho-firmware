// 功能：实现 CsrBtSdReadSdpResultHandler：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、print_sdpTagList、CsrBtUtilBllGetNofEntriesEx，使用字符串 "GOC_BT_SD_READ_AVAILABLE_SERVICES_REQ"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdReadSdpResultHandler
// 地址：0x190650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CsrBtSdReadSdpResultHandler
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               short param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  uint *local_84;
  ushort *local_7c;
  int local_54;
  ushort local_50;
  undefined1 auStack_4e [2];
  short local_4c;
  ushort local_4a;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_54 = param_2;
  if (*(char *)(param_1 + 6) == '\x06') {
    if (param_6 == 0xc && param_5 == 0) {
      if (param_2 != 0) {
        if (*(short *)(param_1 + 0x94) != 0xe) {
          if (*(short *)(param_1 + 0x94) == 5) {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"GOC_BT_SD_READ_AVAILABLE_SERVICES_REQ");
            }
            print_sdpTagList(local_54);
            iVar2 = local_54;
            iVar3 = CsrBtUtilBllGetNofEntriesEx(local_54);
            uVar5 = CsrBtUtilBllGetNofEntriesEx(iVar2);
            if (uVar5 != 0) {
              uVar11 = 0;
              do {
                while( true ) {
                  iVar8 = CsrBtUtilSdrGetServiceUuid32AndResult
                                    (iVar2,uVar11,&local_48,auStack_4e,&local_4c,&local_4a);
                  uVar11 = uVar11 + 1;
                  if (iVar8 == 0) break;
                  if (uVar5 <= uVar11) goto LAB_0019084c;
                  uVar7 = uVar11;
                  do {
                    iVar8 = CsrBtUtilSdrGetServiceUuid32AndResult
                                      (iVar2,uVar7,&local_44,auStack_4e,&local_4c,&local_4a);
                    if ((iVar8 != 0) && (local_48 == local_44)) {
                      uVar11 = 0;
                      CsrBtUtilBllFreeLinkedListEntryEx(iVar2,uVar7,CsrBtUtilBllPfreeWrapper);
                      uVar5 = CsrBtUtilBllGetNofEntriesEx(iVar2);
                      goto LAB_00190846;
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar5);
                }
LAB_00190846:
              } while (uVar11 < uVar5);
            }
LAB_0019084c:
            if (iVar3 != 0) {
              uVar5 = 0;
              iVar8 = 0;
              do {
                iVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                  (iVar2,iVar8,&local_44,&local_4c,&local_4a,&local_48);
                if ((iVar6 != 0) && (local_4c == 0)) {
                  uVar5 = uVar5 + 1 & 0xffff;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 != iVar3);
              if (uVar5 != 0) {
                uVar11 = 0;
                iVar8 = (uVar5 & 0x3fff) << 2;
                iVar3 = CsrPmemAlloc(iVar8);
                do {
                  iVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                    (iVar2,uVar11,&local_44,&local_4c,&local_4a,&local_48);
                  if ((iVar6 != 0) && (local_4c == 0)) {
                    iVar6 = iVar3 + uVar11 * 4;
                    *(char *)(iVar3 + uVar11 * 4) = (char)local_44;
                    uVar11 = uVar11 + 1;
                    *(char *)(iVar6 + 1) = (char)(local_44 >> 8);
                    *(char *)(iVar6 + 2) = (char)(local_44 >> 0x10);
                    *(undefined1 *)(iVar6 + 3) = local_44._3_1_;
                  }
                } while (uVar11 < uVar5);
                iVar2 = param_1 + 0x10;
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,2);
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,3);
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,4);
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,5);
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,6);
                CsrBtSdUtilInfoRemoveTag(param_1,iVar2,7);
                CsrBtSdUtilInfoUpdateTag(param_1,iVar2,5,iVar8,iVar3);
                CsrBtSdUtilUpdateTrustedDeviceList(*(undefined4 *)(param_1 + 0x10));
                CsrPmemFree(iVar3);
              }
            }
            if (*(int *)(param_1 + 0x10) != 0) {
              if (*(int *)(param_1 + 0x8c) << 0x1f < 0) {
                iVar2 = ap_is_log_enable();
                if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
                  __android_log_print(4,&DAT_002fd634,
                                      "Changing mainInst->processState state from %d to %d",
                                      *(undefined1 *)(param_1 + 6),0);
                }
                *(undefined1 *)(param_1 + 6) = 0;
                CsrBtSdSendReadAvailableServicesCfm(param_1,*(undefined4 *)(param_1 + 0x10),0,0xf);
                CsrBtSdUtilGo2Idle(param_1);
              }
              else {
                iVar2 = ap_is_log_enable();
                if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
                  __android_log_print(4,&DAT_002fd634,
                                      "Changing mainInst->processState state from %d to %d",
                                      *(undefined1 *)(param_1 + 6),3);
                }
                *(undefined1 *)(param_1 + 6) = 3;
                CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,param_3,param_4);
              }
            }
            goto LAB_0019070e;
          }
          iVar2 = CsrBtUtilBllGetNofEntriesEx(param_2);
          print_sdpTagList(local_54);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "Changing mainInst->processState state from %d to %d",
                                *(undefined1 *)(param_1 + 6),0);
          }
          *(undefined1 *)(param_1 + 6) = 0;
          iVar3 = 0;
          if (iVar2 != 0) {
            do {
              uVar4 = CsrBtUtilBllGetDataPointerEx(local_54,iVar3,&local_44);
              CsrBtSdSendReadServiceRecordInd(*(undefined2 *)(param_1 + 4),local_44 & 0xffff,uVar4);
              iVar8 = iVar3 + 1;
              CsrBtUtilBllSetDataPointerEx(local_54,iVar3,0);
              iVar3 = iVar8;
            } while (iVar8 != iVar2);
          }
          CsrBtSdSendReadServiceRecordCfm(*(undefined2 *)(param_1 + 4),0,0xf);
          goto LAB_00190700;
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"GOC_BT_SD_READ_SERVICES_REQ");
        }
        iVar2 = local_54;
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 0) {
          *(undefined2 *)(iVar3 + 0xce) = 0;
          CsrPmemFree(*(undefined4 *)(iVar3 + 0xd0));
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xd0) = 0;
        }
        iVar3 = CsrBtUtilBllGetNofEntriesEx(iVar2);
        if (iVar3 == 0) {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            sVar12 = 0;
LAB_00190a66:
            __android_log_print(4,&DAT_002fd634,"attrCount:%d",sVar12);
            goto LAB_00190a76;
          }
        }
        else {
          iVar8 = 0;
          sVar12 = 0;
          do {
            iVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (iVar2,iVar8,&local_48,&local_50,auStack_4e,&local_4c);
            if ((iVar6 != 0) && (local_50 == 0)) {
              local_4a = local_50;
              local_44 = (uint)local_50;
              iVar6 = CsrBtUtilSdrGetServiceClassIdList(iVar2,iVar8,&local_4a,&local_44);
              if (iVar6 != 0) {
                sVar12 = sVar12 + local_4a;
                CsrPmemFree(local_44);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar3);
          iVar8 = ap_is_log_enable();
          if (iVar8 == 0) {
            if (sVar12 == 0) goto LAB_001909f2;
            CsrBtSdResizeDiList(*(undefined4 *)(param_1 + 0x10),sVar12);
          }
          else {
            iVar8 = get_log_level();
            if (1 < iVar8) goto LAB_00190a66;
LAB_00190a76:
            if ((sVar12 == 0) ||
               (CsrBtSdResizeDiList(*(undefined4 *)(param_1 + 0x10),sVar12), iVar3 == 0))
            goto LAB_001909f2;
          }
          local_7c = &local_50;
          local_84 = &local_48;
          iVar8 = 0;
          do {
            iVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (iVar2,iVar8,local_84,local_7c,auStack_4e,&local_4c);
            if ((iVar6 != 0) && (local_50 == 0)) {
              local_4a = local_50;
              local_44 = (uint)local_50;
              iVar6 = CsrBtUtilSdrGetServiceClassIdList(iVar2,iVar8,&local_4a,&local_44);
              if (iVar6 != 0) {
                uVar5 = (uint)local_4a;
                if (uVar5 != 0) {
                  do {
                    memset((void *)((int)&local_40 + 1),0,0x10);
                    iVar9 = *(int *)(param_1 + 0x10);
                    iVar6 = uVar5 * 0x11 + local_44;
                    local_40 = *(undefined4 *)(iVar6 + -0x11);
                    uStack_34 = *(undefined4 *)(iVar6 + -5);
                    uStack_3c = *(undefined4 *)(iVar6 + -0xd);
                    uStack_38 = *(undefined4 *)(iVar6 + -9);
                    local_30 = *(undefined1 *)(iVar6 + -1);
                    iVar6 = 0;
                    if (*(short *)(iVar9 + 0xce) == 0) {
LAB_00190bb0:
                      iVar10 = *(int *)(iVar9 + 0xd0) + iVar6;
                      *(undefined4 *)(*(int *)(iVar9 + 0xd0) + iVar6) = local_40;
                      *(undefined4 *)(iVar10 + 4) = uStack_3c;
                      *(undefined4 *)(iVar10 + 8) = uStack_38;
                      *(undefined4 *)(iVar10 + 0xc) = uStack_34;
                      *(undefined1 *)(iVar10 + 0x10) = local_30;
                      *(short *)(*(int *)(param_1 + 0x10) + 0xce) =
                           *(short *)(*(int *)(param_1 + 0x10) + 0xce) + 1;
                    }
                    else {
                      bVar1 = true;
                      uVar5 = 0;
                      do {
                        iVar6 = CsrBtUuidCompare(&local_40,uVar5 * 0x11 + *(int *)(iVar9 + 0xd0));
                        if (iVar6 != 0) {
                          iVar6 = ap_is_log_enable();
                          bVar1 = false;
                          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                            __android_log_print(4,&DAT_002fd634,"find uuid in old list");
                          }
                        }
                        iVar9 = *(int *)(param_1 + 0x10);
                        uVar5 = uVar5 + 1 & 0xffff;
                      } while (uVar5 < *(ushort *)(iVar9 + 0xce));
                      if (bVar1) {
                        iVar6 = (uint)*(ushort *)(iVar9 + 0xce) * 0x11;
                        goto LAB_00190bb0;
                      }
                    }
                    local_4a = local_4a - 1;
                    uVar5 = (uint)local_4a;
                  } while (uVar5 != 0);
                }
                CsrPmemFree(local_44);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar3);
        }
LAB_001909f2:
        if (-1 < *(int *)(param_1 + 0x8c) << 0x1f) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,
                                "Changing mainInst->processState state from %d to %d",
                                *(undefined1 *)(param_1 + 6),3);
          }
          *(undefined1 *)(param_1 + 6) = 3;
          CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,param_3,param_4);
          goto LAB_0019070e;
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)(param_1 + 6),0);
        }
        *(undefined1 *)(param_1 + 6) = 0;
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"send app all count:%d",
                              *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xce));
        }
        CsrBtSdSendReadServicesCfm(param_1,*(undefined4 *)(param_1 + 0x10),0,0xf);
        goto LAB_00190700;
      }
      iVar2 = ap_is_log_enable();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 6) = 0;
        param_6 = 8;
        param_5 = 0x1804;
      }
      else {
        iVar2 = get_log_level();
        if (iVar2 < 2) {
          *(undefined1 *)(param_1 + 6) = 0;
          param_6 = 8;
          param_5 = 0x1804;
        }
        else {
          param_6 = 8;
          param_5 = 0x1804;
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)(param_1 + 6),0);
          *(undefined1 *)(param_1 + 6) = 0;
        }
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 6) = 0;
      }
      else {
        iVar2 = get_log_level();
        if (1 < iVar2) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)(param_1 + 6),0);
        }
        *(undefined1 *)(param_1 + 6) = 0;
      }
    }
    if (*(short *)(param_1 + 0x94) == 0xe) {
      CsrBtSdSendReadServicesCfm(param_1,*(undefined4 *)(param_1 + 0x10),param_5,param_6);
    }
    else if (*(short *)(param_1 + 0x94) == 5) {
      CsrBtSdSendReadAvailableServicesCfm(param_1,*(undefined4 *)(param_1 + 0x10),param_5,param_6);
    }
    else {
      CsrBtSdSendReadServiceRecordCfm(*(undefined2 *)(param_1 + 4),param_5,param_6);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),0);
    }
    *(undefined1 *)(param_1 + 6) = 0;
  }
LAB_00190700:
  CsrBtSdUtilGo2Idle(param_1);
LAB_0019070e:
  CsrBtUtilBllFreeLinkedList(&local_54,CsrBtUtilBllPfreeWrapper);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
