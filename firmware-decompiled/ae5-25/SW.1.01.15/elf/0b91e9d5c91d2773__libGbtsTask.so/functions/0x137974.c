// 功能：实现 CsrBtPacAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrGeneralExceptionWithInfo、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "CSR_BT_PAC_APP"，并访问全局量 LAB_001379da，按多分支选择处理路径。
// 名称：CsrBtPacAppHandler
// 地址：0x137974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAppHandler(undefined4 *param_1)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  dword *pdVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  short local_26;
  int local_24;

  param_1 = (undefined4 *)*param_1;
  local_26 = 0;
  local_24 = __stack_chk_guard;
  CsrSchedMessageGet(&local_26,param_1);
  if (local_26 == 0x1a0) {
    psVar3 = (short *)*param_1;
    if (*psVar3 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_PAC_APP",0,*psVar3,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtPacAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pbap/csr_bt_pac_app.c"
                 ,0x28b);
      psVar3 = (short *)*param_1;
      goto LAB_001379da;
    }
    uVar7 = *(undefined4 *)(psVar3 + 4);
    param_1[2] = *(undefined4 *)(psVar3 + 2);
    param_1[3] = uVar7;
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"Received selected DeviceAddr: %04X:%02X:%06X",psVar3[5],
                          (char)psVar3[4],*(undefined4 *)(psVar3 + 2));
      psVar3 = (short *)*param_1;
      goto LAB_001379da;
    }
    goto switchD_00137dd4_default;
  }
  if (local_26 == 0x6a1) {
    psVar3 = (short *)*param_1;
    sVar1 = *psVar3;
    if (sVar1 == -0x7fff) {
      uVar7 = CsrBtGapAppGetSelectedDeviceReq_struct(CSR_BT_PAC_APP_IFACEQUEUE);
      CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar7);
      psVar3 = (short *)*param_1;
    }
    else if (sVar1 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_PAC_APP",0,sVar1,"####### Unhandled CSR_APP_PRIM in CsrBtPacAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pbap/csr_bt_pac_app.c"
                 ,0x2a2);
      psVar3 = (short *)*param_1;
    }
    goto LAB_001379da;
  }
  if (local_26 != 0x122) {
    CsrGeneralExceptionWithInfo
              ("CSR_BT_PAC_APP",0,*(undefined2 *)*param_1,"####### default in CsrBtPacAppHandler,",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pbap/csr_bt_pac_app.c"
               ,0x2ac);
    goto switchD_00137dd4_default;
  }
  puVar10 = (undefined2 *)*param_1;
  switch(*puVar10) {
  case 0x8000:
    if ((((*(char *)(param_1 + 6) == '\x01') && (puVar10[2] == 0xd)) && (puVar10[1] == 0x20)) &&
       (*(int *)(puVar10 + 6) != 0)) {
      param_1[1] = *(int *)(puVar10 + 6);
      *(undefined1 *)(param_1 + 6) = 2;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        uVar2 = puVar10[0xd];
        iVar8 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar8 + 0xf0),0x14,"%04X%02X%06X",(uint)uVar2,
                 (uint)*(byte *)(puVar10 + 0xc),*(uint *)(puVar10 + 10));
        __android_log_print(4,&DAT_002fd634,"%s device(%s)","csrBtPacAppConnectCfmHandler",
                            (char *)(iVar8 + 0xf0));
      }
      if (ap_pbap_callback != (code *)0x0) {
        (*ap_pbap_callback)(1);
      }
      if (ap_pbap_addr_callback != (code *)0x0) {
        (*ap_pbap_addr_callback)(puVar10 + 10,1,0);
      }
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"pbap pbap connect failed");
      }
      *(undefined1 *)(param_1 + 6) = 0;
      if (ap_pbap_callback != (code *)0x0) {
        (*ap_pbap_callback)();
      }
    }
    handlePacConnectCfm(puVar10);
    psVar3 = (short *)*param_1;
    break;
  case 0x8001:
    handlePacAuthenticateInd(puVar10);
    CsrPmemFree(*(undefined4 *)(puVar10 + 8));
    psVar3 = (short *)*param_1;
    break;
  case 0x8002:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s REMOVE tid_downloadTimeout %d",
                          "handleCsrBtPacPullPbCfm",param_1[0x55]);
    }
    if (param_1[0x55] != 0) {
      CsrSchedTimerCancel(param_1[0x55],0);
      param_1[0x55] = 0;
    }
    handlePacPullPbCfm(puVar10);
    if (*(char *)(puVar10 + 1) != ' ') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"%s Error %x","handleCsrBtPacPullPbCfm",
                            *(undefined1 *)(puVar10 + 1));
        psVar3 = (short *)*param_1;
        break;
      }
      goto switchD_00137dd4_default;
    }
    switch(*(undefined4 *)(pbapAppInstData + 0x3c)) {
    case 1:
    case 2:
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        uVar7 = ap_get_max_phonebook();
        __android_log_print(4,&DAT_002fd634,"max pb:%d,current:%d,type:%d",uVar7,
                            *(undefined4 *)(pbapAppInstData + 0x44),
                            *(undefined4 *)(pbapAppInstData + 0x3c));
      }
      uVar5 = ap_get_max_phonebook();
      if (*(uint *)(pbapAppInstData + 0x44) < uVar5) break;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"phonebook abort req");
      }
LAB_00137e02:
      puVar10 = (undefined2 *)CsrPmemAlloc(2);
      uVar9 = 0xb;
      goto LAB_00137bac;
    case 3:
    case 4:
    case 5:
    case 6:
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        uVar7 = ap_get_max_phonebook();
        __android_log_print(4,&DAT_002fd634,"max calllog:%d,current:%d,type:%d",uVar7,
                            *(undefined4 *)(pbapAppInstData + 0x44),
                            *(undefined4 *)(pbapAppInstData + 0x3c));
      }
      uVar5 = ap_get_max_calllog();
      if (uVar5 <= *(uint *)(pbapAppInstData + 0x44)) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"calllog abort req");
        }
        goto LAB_00137e02;
      }
    }
    goto switchD_00137dd4_default;
  case 0x8003:
    if (param_1[0x55] != 0) {
      CsrSchedTimerCancel(param_1[0x55],0);
      param_1[0x55] = 0;
    }
    uVar7 = CsrSchedTimerSetex(8000000,download_timeout,0);
    param_1[0x55] = uVar7;
    iVar8 = pbap_get_vcard_decode_type();
    if (iVar8 == 0) {
      handlePacPullPbInd(puVar10);
      uVar7 = ap_get_module();
      switch(uVar7) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
        iVar8 = is_hfp_call_by_addr(param_1 + 2);
        if (iVar8 == 0) {
          puVar4 = (undefined2 *)CsrPmemAlloc(4);
          *puVar4 = 3;
          *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0xe);
          CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar4);
          if (*(int *)(puVar10 + 4) != 0) {
            CsrPmemFree();
            *(undefined4 *)(puVar10 + 4) = 0;
            psVar3 = (short *)*param_1;
            goto LAB_001379da;
          }
          goto switchD_00137dd4_default;
        }
LAB_00137e6a:
        if (param_1[0x56] != 0) {
          CsrSchedTimerCancel(param_1[0x56],0);
          param_1[0x56] = 0;
        }
        pdVar6 = &DAT_001e8480;
        break;
      default:
        if (param_1[0x56] != 0) {
          CsrSchedTimerCancel(param_1[0x56],0);
          param_1[0x56] = 0;
        }
        pdVar6 = DWORD_ARRAY_00018184 + 0x147;
      }
      uVar7 = CsrSchedTimerSetex(pdVar6,delay_snd_next,0,param_1);
      iVar8 = *(int *)(puVar10 + 4);
      param_1[0x56] = uVar7;
      if (iVar8 != 0) {
        CsrPmemFree(iVar8);
        psVar3 = (short *)*param_1;
        *(undefined4 *)(puVar10 + 4) = 0;
        break;
      }
    }
    else {
      pbapQueueSendMsg(*(int *)(puVar10 + 4) + (uint)(ushort)puVar10[2],puVar10[1],1);
      if (*(int *)(puVar10 + 4) != 0) {
        CsrPmemFree();
        *(undefined4 *)(puVar10 + 4) = 0;
      }
      if (*(char *)(param_1 + 6) == '\x03') {
        uVar7 = ap_get_module();
        switch(uVar7) {
        case 0x8007:
        case 0x8008:
        case 0x800d:
        case 0x800e:
        case 0x800f:
          iVar8 = is_hfp_call_by_addr(param_1 + 2);
          if (iVar8 != 0) goto LAB_00137e6a;
        }
        pbapQueueSendMsg(0,0,2);
        psVar3 = (short *)*param_1;
        break;
      }
    }
    goto switchD_00137dd4_default;
  case 0x8004:
    handlePacSetFolderCfm(puVar10);
    if (*(char *)(puVar10 + 1) == ' ') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s succeed","handleCsrBtSetFolderCfm");
        psVar3 = (short *)*param_1;
        break;
      }
    }
    else if (*(short *)((int)param_1 + 0x1a) != 2) {
      puVar4 = (undefined2 *)CsrPmemAlloc(2);
      *puVar4 = 6;
      CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar4);
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"Error occurred. (SetFolder) 0x%04X\n\n",
                            *(undefined1 *)(puVar10 + 1));
        psVar3 = (short *)*param_1;
        break;
      }
    }
    goto switchD_00137dd4_default;
  case 0x8005:
    handlePacSetFolderBackCfm(puVar10);
    if (*(char *)(puVar10 + 1) == ' ') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"Folder set to Back successful!\n\n");
        psVar3 = (short *)*param_1;
        break;
      }
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"Error occurred inside SetBackFolderCfm 0x%04X\n\n",
                            *(undefined1 *)(puVar10 + 1));
        psVar3 = (short *)*param_1;
        break;
      }
    }
    goto switchD_00137dd4_default;
  case 0x8006:
    handlePacSetFolderRootCfm(puVar10);
    if (*(char *)(puVar10 + 1) == ' ') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"Folder is set to Root.");
        psVar3 = (short *)*param_1;
        break;
      }
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"Error occurred. (SetRootFolder) 0x%04X\n\n",
                            *(undefined1 *)(puVar10 + 1));
        psVar3 = (short *)*param_1;
        break;
      }
    }
    goto switchD_00137dd4_default;
  case 0x8007:
    handlePacPullVcardListCfm(puVar10);
    goto LAB_00137b9e;
  case 0x8008:
    handlePacPullVcardListInd(puVar10);
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *puVar4 = 8;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0xe);
    CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar4);
    if (*(int *)(puVar10 + 4) != 0) {
      CsrPmemFree();
      psVar3 = (short *)*param_1;
      *(undefined4 *)(puVar10 + 4) = 0;
      break;
    }
switchD_00137dd4_default:
    psVar3 = (short *)*param_1;
    break;
  case 0x8009:
    handlePacPullVcardEntryCfm(puVar10);
    if (*(char *)(puVar10 + 1) == ' ') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"PullvCardEntryCfm success");
      }
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"Error occurred inside vCardEntry CFM 0x%04X\n\n",
                            *(undefined1 *)(puVar10 + 1));
      }
    }
LAB_00137b9e:
    puVar10 = (undefined2 *)CsrPmemAlloc(2);
    uVar9 = 6;
LAB_00137bac:
    *puVar10 = uVar9;
    CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122);
    psVar3 = (short *)*param_1;
    break;
  case 0x800a:
    handlePacPullVcardEntryInd(puVar10);
    if (*(int *)(puVar10 + 4) != 0) {
      CsrPmemFree();
      *(undefined4 *)(puVar10 + 4) = 0;
    }
    puVar10 = (undefined2 *)CsrPmemAlloc(4);
    *puVar10 = 10;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(param_1 + 0xe);
    CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar10);
    psVar3 = (short *)*param_1;
    break;
  case 0x800b:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s REMOVE tid_downloadTimeout %d",
                          "handleCsrBtPacAbortCfm",param_1[0x55]);
    }
    if (param_1[0x55] != 0) {
      CsrSchedTimerCancel(param_1[0x55],0);
      param_1[0x55] = 0;
    }
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"%s","handleCsrBtPacAbortCfm");
    }
    handlePacAbortCfm(puVar10);
    psVar3 = (short *)*param_1;
    break;
  case 0x800c:
    *(undefined1 *)(param_1 + 6) = 0;
    if (param_1[0x56] != 0) {
      CsrSchedTimerCancel(param_1[0x56],0,0);
      param_1[0x56] = 0;
    }
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s REMOVE tid_downloadTimeout %d",
                          "csrBtPacAppDisconnectIndHandler",param_1[0x55]);
    }
    if (param_1[0x55] != 0) {
      CsrSchedTimerCancel(param_1[0x55],0);
      param_1[0x55] = 0;
    }
    FUN_001374f8(param_1);
    if (ap_pbap_callback != (code *)0x0) {
      (*ap_pbap_callback)(0);
    }
    if (ap_pbap_addr_callback != (code *)0x0) {
      (*ap_pbap_addr_callback)(param_1 + 2,0,puVar10[1]);
    }
    handlePacDisconnectInd(puVar10);
    psVar3 = (short *)*param_1;
    break;
  default:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"Unknown Pac prim - 0x%04x,",*puVar10);
    }
    CsrBtPacFreeUpstreamMessageContents(0x122,*param_1);
    psVar3 = (short *)*param_1;
  }
LAB_001379da:
  CsrPmemFree(psVar3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
