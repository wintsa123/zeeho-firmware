// 功能：实现 CsrBtGattAttRemoveCfmHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrStateEventExceptionWithInfo，使用字符串 "CsrBtGattAttRemoveCfmHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattAttRemoveCfmHandler
// 地址：0x2d18cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttRemoveCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  void *__s;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  short sVar8;
  short sVar9;
  undefined4 local_58;
  short local_54;
  short local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  short local_40;
  short local_3e;
  undefined2 local_3c;
  int local_2c;

  puVar7 = *(undefined2 **)(param_1 + 0xc);
  local_58 = 0x10000;
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnId,&local_58);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtGattAttRemoveCfmHandler");
  }
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
    CsrStateEventExceptionWithInfo
              ("ATT_REMOVE_CFM no qElem",0x12,*puVar7,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x3fc);
  }
  else {
    iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar1 + 0xc);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("ATT_REMOVE_CFM no app",0x12,*puVar7,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x3f7);
    }
    else {
      psVar3 = *(short **)(iVar1 + 0x10);
      sVar9 = *psVar3;
      if (sVar9 == 3) {
        CsrBtGattDbDeallocCfmSend
                  (*(undefined4 *)(iVar1 + 0xc),0,0x2e,*(undefined2 *)(iVar2 + 0xe),
                   *(undefined2 *)(iVar2 + 0x10));
        sVar9 = *(short *)(iVar2 + 0xe);
        sVar8 = *(short *)(iVar2 + 0x10);
        *(undefined2 *)(iVar2 + 0xe) = 0;
        *(undefined2 *)(iVar2 + 0x10) = 0;
        CsrCmnListSort(param_1 + 0x28,CsrBtGattAppInstSortByAttributeValue);
        CsrBtGattQueueRestoreHandler(param_1,iVar1);
      }
      else if (sVar9 == 5) {
        if (puVar7[3] == 0) {
          sVar9 = psVar3[4];
          uVar6 = 0x2e;
          sVar8 = psVar3[5];
          uVar5 = *(undefined4 *)(iVar1 + 0xc);
        }
        else {
          sVar8 = 0;
          uVar5 = *(undefined4 *)(iVar1 + 0xc);
          sVar9 = 0;
          uVar6 = 0x2d;
        }
        CsrBtGattDbRemoveCfmSend(uVar5,puVar7[3],uVar6,puVar7[2]);
        CsrBtGattQueueRestoreHandler(param_1,iVar1);
      }
      else {
        if (sVar9 != 1) {
          CsrStateEventExceptionWithInfo
                    ("ATT_REMOVE_CFM invalid type",0x12,*puVar7,0,
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                     ,0x3d8);
          goto LAB_002d1956;
        }
        sVar9 = *(short *)(iVar2 + 0xe);
        sVar8 = *(short *)(iVar2 + 0x10);
        iVar4 = CsrBtGattStopAdvertiseProcedure(param_1,iVar2,4);
        if (iVar4 == 0) {
          iVar2 = CsrBtGattStopScanProcedure(param_1,iVar2,3);
          if (iVar2 == 0) {
            CsrBtGattUnregisterCfmHandler(param_1,iVar1,1);
          }
        }
      }
      if (sVar9 != 0) {
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_54 = sVar9;
        local_52 = sVar8;
        CsrCmnListIterateAllowRemove
                  (param_1 + 0x58,CsrBtGattSdpInstIterateUnregisterHandler,&local_54);
        CsrBtGattSdsRequestHandler(param_1,0x12);
        local_3c = 0;
        local_44 = param_1;
        local_40 = sVar9;
        local_3e = sVar8;
        CsrCmnListIterate(param_1 + 0x40,CsrBtGattConnInstSendServiceChanged,&local_44);
        __s = (void *)CsrPmemAlloc(0x24);
        puVar7 = memset(__s,0,0x24);
        *puVar7 = 0x11;
        *(undefined4 *)(puVar7 + 2) = local_4c;
        *(undefined4 *)(puVar7 + 4) = local_48;
        *(undefined1 *)(puVar7 + 10) = 0;
        puVar7[0xf] = sVar9;
        puVar7[0x10] = sVar8;
        *(undefined4 *)(puVar7 + 8) = 0x20;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
      }
    }
  }
LAB_002d1956:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
