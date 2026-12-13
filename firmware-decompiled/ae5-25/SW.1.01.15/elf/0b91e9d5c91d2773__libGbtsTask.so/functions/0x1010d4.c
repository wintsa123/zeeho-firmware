// 功能：处理 HidhPrim。
// 名称：handleHidhPrim
// 地址：0x1010d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHidhPrim(char *param_1,undefined2 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 local_32;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*param_2) {
  case 0x8000:
    if (*param_1 == '\x03') {
      if ((param_2[1] == 0) && (param_2[2] == 0x1a)) {
        *param_1 = '\0';
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "Failed to cancel connect accept, resultCode: 0x%04X, resultSupplier: 0x%04X\n"
                              ,param_2[1],param_2[2]);
        }
      }
      handleHidhCancelConnectAcceptCfm(param_2);
    }
    break;
  case 0x8001:
    param_1[8] = *(char *)(param_2 + 3);
    local_30 = 0;
    local_2c = 0;
    local_32 = 0;
    local_28 = 0;
    Nvs_GetHidInfo(param_1 + (*(byte *)(param_2 + 3) + 2) * 8,&local_30,&local_2c,&local_32,
                   &local_28);
    if ((local_30 != 0) && ((int)((uint)*(byte *)(local_30 + 8) << 0x19) < 0)) {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar3 = *(undefined2 *)(param_1 + 0x60);
      *puVar5 = 5;
      *(undefined1 *)(puVar5 + 2) = 1;
      puVar5[1] = uVar3;
      uVar6 = *(undefined4 *)(param_1 + (*(byte *)(param_2 + 3) + 2) * 8 + 4);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_1 + (*(byte *)(param_2 + 3) + 2) * 8);
      *(undefined4 *)(puVar5 + 6) = uVar6;
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
      param_1[99] = '\x01';
    }
    handleHidhConnectAcceptInd(param_2);
    CsrPmemFree(local_30);
    CsrPmemFree(local_2c);
    CsrPmemFree(local_28);
    *param_1 = '\x02';
    break;
  case 0x8002:
  case 0x8009:
    handleHidhDisconnectInd(param_2);
    *param_1 = '\0';
    break;
  case 0x8003:
    if (*(char *)((int)param_2 + 3) == '\x02') {
      if ((*param_1 == '\x05') && (*param_1 = '\x02', param_1[0xc] != '\0')) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar3 = *(undefined2 *)(param_1 + 0x60);
        *puVar5 = 5;
        *(undefined1 *)(puVar5 + 2) = 1;
        puVar5[1] = uVar3;
        uVar6 = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8 + 4);
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
        *(undefined4 *)(puVar5 + 6) = uVar6;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
        param_1[99] = '\x01';
      }
    }
    else if (*(char *)((int)param_2 + 3) == '\x03') {
      *param_1 = '\x05';
    }
    handleHidhStatusInd(param_2);
    if (*(int *)(param_2 + 10) != 0) {
      CsrPmemFree();
    }
    if (*(int *)(param_2 + 6) != 0) {
      CsrPmemFree();
    }
    if (*(int *)(param_2 + 2) != 0) {
      CsrPmemFree();
    }
    break;
  case 0x8004:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Received HANDSHAKE, result code: 0x%02X (",param_2[1]);
    }
    printOutHandshakeResultCode(param_2[1]);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,")\n");
    }
    if (param_2[1] != 0) {
      param_1[0xd] = '\0';
    }
    handleHidhHandshakeInd(param_2);
    break;
  case 0x8005:
    handleHidhControlInd(param_2);
    if (*(char *)((int)param_2 + 3) == '\x05') {
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 3;
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 1);
      CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar5);
      Nvs_RemoveHidInfo(param_1 + ((byte)param_1[8] + 2) * 8);
    }
    break;
  case 0x8006:
    if (*(char *)((int)param_2 + 3) == '\0') {
      if (param_1[0xd] == '\x01') {
        cVar1 = *(char *)(*(int *)(param_2 + 4) + 1);
        param_1[0xe] = cVar1;
        if (cVar1 == '\0') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"Get protocol returned: Boot");
          }
        }
        else {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"Get protocol returned: Report\n");
          }
        }
      }
      else if (((param_1[0xd] == '\x02') && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
              (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Get idle returned: %i",
                            *(undefined1 *)(*(int *)(param_2 + 4) + 1));
      }
      param_1[0xd] = '\0';
    }
    handleHidhDataInd(param_2);
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    break;
  case 0x8007:
    if ((param_2[1] == 0) && (param_2[2] == 0x1a)) {
      param_1[8] = *(char *)(param_2 + 8);
      if ((*(int *)(param_2 + 10) != 0) &&
         ((int)((uint)*(byte *)(*(int *)(param_2 + 10) + 8) << 0x19) < 0)) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar3 = *(undefined2 *)(param_1 + 0x60);
        *puVar5 = 5;
        *(undefined1 *)(puVar5 + 2) = 1;
        puVar5[1] = uVar3;
        uVar6 = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8 + 4);
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
        *(undefined4 *)(puVar5 + 6) = uVar6;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
        param_1[99] = '\x01';
      }
      *param_1 = '\x02';
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Establishment failed, remote device not responding...\n");
      }
      *param_1 = '\0';
    }
    if (*(int *)(param_2 + 10) != 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\nHID device plugged in: %s\n",
                            *(undefined4 *)(param_2 + 0xe));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        iVar4 = *(int *)(param_2 + 10);
        uVar2 = *(ushort *)(iVar4 + 6);
        __android_log_print(6,&DAT_002fd634,"Vendor ID: %X, Product ID: %X, Version: %i.%i.%i\n",
                            *(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4),uVar2 >> 8,
                            (uVar2 & 0xff) >> 4,uVar2 & 0xf);
      }
      Nvs_PutHidInfo(param_2 + 4,*(undefined4 *)(param_2 + 10),*(undefined4 *)(param_2 + 0xe),
                     param_2[0x10],*(undefined4 *)(param_2 + 0x12));
    }
    handleHidhConnectCfm(param_2);
    CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
    CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
    CsrPmemFree(*(undefined4 *)(param_2 + 10));
    break;
  case 0x8008:
    if ((param_2[1] == 0) && (param_2[2] == 0x1a)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Waiting for HID device (%04X:%02X:%06X) to connect...  \n\n",param_2[7]
                            ,*(undefined1 *)(param_2 + 6),*(undefined4 *)(param_2 + 4));
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Connect accept call rejected with result: 0x%02X (supplier 0x%02X)\n",
                            param_2[1],param_2[2]);
      }
    }
    handleHidhConnectAcceptCfm(param_2);
    break;
  case 0x800a:
    if ((param_2[1] == 0) && (param_2[2] == 0x1a)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"hidh register succeed for deviceId %i\n",
                            *(undefined1 *)(param_2 + 3));
      }
      *param_1 = '\0';
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "hidh register error with code 0x%02X (supplier 0x%02X)\n",param_2[1],
                            param_2[2]);
      }
    }
    handleHidhRegisterUserCfm(param_2);
    break;
  case 0x800b:
  case 0x800c:
    break;
  default:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"## HID host app. unhandled HIDH prim 0x%04x,\n",*param_2)
      ;
    }
    CsrBtHidhFreeUpstreamMessageContents(0x11f,param_2);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
