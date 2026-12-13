// 功能：处理 HiddPrim。
// 名称：handleHiddPrim
// 地址：0x105154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHiddPrim(char *param_1,undefined2 *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*param_2) {
  case 0x8000:
    if ((param_2[1] == 0) && (param_2[2] == 0x19)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"HIDD Activated OK isActiveOrDeactive:%d",
                            *(undefined1 *)(DAT_0047a838 + 0x17));
      }
      *param_1 = '\x01';
      if (*(char *)(DAT_0047a838 + 0x17) == '\x02') {
        *(undefined1 *)(DAT_0047a838 + 0x17) = 0;
        iVar3 = hfp_get_connection_addr_by_index(0,auStack_40);
        if ((iVar3 != 0) || (iVar3 = hfp_get_connection_addr_by_index(1,auStack_40), iVar3 != 0)) {
          hidd_connect(auStack_40);
        }
      }
      else {
        *(undefined1 *)(DAT_0047a838 + 0x17) = 0;
      }
    }
    else {
      *(undefined1 *)(DAT_0047a838 + 0x17) = 0;
      showHeader(param_1);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,
                            "hidd Fail to Activate, result code is 0x%02X (supplier 0x%02X)",
                            param_2[1],param_2[2]);
      }
    }
    break;
  case 0x8001:
    if ((param_2[1] == 0) && (param_2[2] == 0x19)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"HIDD Deactivate OK ");
      }
      *param_1 = '\0';
      param_1[0x11] = '\0';
      param_1[0xc] = '\0';
    }
    else {
      showHeader(param_1);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,
                            "Fail to Deactivate, result code is 0x%02X (supplier 0x%02X)",param_2[1]
                            ,param_2[2]);
      }
    }
    *(undefined1 *)(DAT_0047a838 + 0x17) = 0;
    break;
  case 0x8002:
    *param_1 = *(char *)(param_2 + 6);
    if (hid_callback == (code *)0x0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"status ind callack is null");
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s hiddcallback status:%d","handleHiddPrim",
                            *(undefined1 *)(param_2 + 6));
      }
      (*hid_callback)(param_2 + 2,7,param_2 + 6,1);
    }
    cVar2 = *(char *)(param_2 + 6);
    if (cVar2 == '\x01') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hidd connectind");
      }
      *param_1 = '\x03';
      param_1[0x11] = '\0';
      param_1[0x340] = '\0';
      hidd_fifo_init();
      iVar3 = CsrBtBdAddrEq(param_1 + 0x18,param_2 + 2);
      if (iVar3 == 0) {
        uVar6 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(param_1 + 0x1c) = uVar6;
      }
    }
    else if (cVar2 == '\0') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hidd disconnectind");
      }
      param_1[0x11] = '\x01';
      *param_1 = '\x01';
      if (*(char *)(DAT_0047a838 + 0x17) == '\x01') {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"start deactive 1");
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(2);
        *puVar5 = 1;
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      }
    }
    else if (cVar2 == '\x04') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hidd reconnectind");
      }
      param_1[0x11] = '\x01';
      *param_1 = '\x04';
    }
    else {
      if (cVar2 == '\x02') {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"hidd connect fail");
        }
      }
      else {
        if (cVar2 != '\x03') {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,"Unknown BT_HIDD_STATUS_IND");
          }
          break;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"hidd unregister failed");
        }
      }
      param_1[0x11] = '\x01';
      *param_1 = '\x01';
    }
    break;
  case 0x8003:
    hiddControlIndHandler();
    break;
  case 0x8004:
    if (param_1[0x12] == '\0') {
      if (param_1[0x13] == '\0') {
        hidd_lock();
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"BT_HIDD_DATA_CFM resule code:%04X",param_2[1]);
        }
        param_1[0x340] = '\0';
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        uVar7 = hidd_fifo_output(&local_38,9);
        if (uVar7 != 0) {
          hidd_data_send_nolock(param_1 + 0x18,&local_38,uVar7 & 0xffff);
        }
        hidd_unlock();
      }
      else {
        sendBluetoothResponse();
      }
    }
    else {
      puVar4 = (undefined1 *)CsrPmemAlloc(10);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      uVar6 = DAT_0046d3d0;
      *(undefined4 *)(puVar4 + 1) = DAT_0046d3cc;
      *(undefined4 *)(puVar4 + 5) = uVar6;
      puVar4[9] = DAT_0046d3d4;
      puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 3) = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)(puVar5 + 3) = 0;
      *(undefined1 *)((int)puVar5 + 7) = 0;
      *(undefined1 *)(puVar5 + 4) = 0;
      *(undefined1 *)((int)puVar5 + 9) = 0;
      *(undefined1 *)(puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 0xb) = 0;
      *(undefined1 **)(puVar5 + 4) = puVar4;
      *puVar5 = 3;
      puVar5[2] = 10;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      param_1[0x12] = '\0';
    }
    break;
  case 0x8005:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "HIDD_DATA_IND ReportType: %02x, ReportLength: %i, ReportData: ",
                          *(undefined1 *)(param_2 + 1),(ushort)param_2[2] - 1);
    }
    if (1 < (ushort)param_2[2]) {
      uVar7 = 1;
      do {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"%02x ",*(undefined1 *)(*(int *)(param_2 + 4) + uVar7)
                             );
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while (uVar7 < (ushort)param_2[2]);
    }
    if (hid_callback == (code *)0x0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"data ind callack is null");
      }
    }
    else {
      (*hid_callback)(DAT_0047a838 + 0x18,5,*(undefined4 *)(param_2 + 4));
    }
    break;
  case 0x8006:
    if ((param_2[1] == 0) && (param_2[2] == 0x19)) {
      param_1[0x11] = '\x01';
      *param_1 = '\x01';
      CsrBtBdAddrZero(param_1 + 0x18);
      param_1[0xc] = '\0';
    }
    break;
  case 0x8007:
    if (*(code **)(param_2 + 6) == CsrBtSdGattDbCompareServiceUuid) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hidd hidd unplug ind");
      }
      param_1[0x11] = '\x01';
      *param_1 = '\x01';
      CsrBtBdAddrZero(param_1 + 0x18);
      param_1[0xc] = '\0';
      if (hid_callback == (code *)0x0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"unplug ind callack is null");
        }
      }
      else {
        (*hid_callback)(DAT_0047a838 + 0x18,4,0);
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"hidd hidd unplug ind err");
      }
    }
    break;
  case 0x8008:
    if ((param_2[2] == 0) && (param_2[3] == 0x19)) {
      sVar1 = param_2[1];
      if (sVar1 == 4) {
        param_1[0xc] = '\x02';
        *param_1 = '\x05';
      }
      else {
        if (sVar1 == 0) {
          param_1[0xc] = '\0';
          if (*param_1 == '\x03') {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
              __android_log_print(6,&DAT_002fd634,"Low power mode changes to: %s",
                                  *(undefined4 *)(mode_str + (uint)(byte)param_1[0xc] * 4));
            }
            break;
          }
        }
        else {
          if (sVar1 != 2) break;
          param_1[0xc] = '\x01';
          if (*param_1 == '\x03') {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
              __android_log_print(6,&DAT_002fd634,"Low power mode changes to: %s",
                                  *(undefined4 *)(mode_str + (uint)(byte)param_1[0xc] * 4));
            }
            break;
          }
        }
        *param_1 = '\x03';
      }
    }
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"HID device app. unhandled HIDD prim 0x%04x,",*param_2);
    }
    CsrBtHiddFreeUpstreamMessageContents(*param_2,param_2);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
