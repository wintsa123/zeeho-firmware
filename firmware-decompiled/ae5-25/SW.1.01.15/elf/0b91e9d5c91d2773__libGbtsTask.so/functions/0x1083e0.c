// 功能：实现 av2HandleAvrcpPrim：解析输入并执行相应处理流程；调用 CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "not supported"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：av2HandleAvrcpPrim
// 地址：0x1083e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void av2HandleAvrcpPrim(char *param_1,short *param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined *puVar10;
  char *pcVar11;
  short sVar12;
  byte bVar13;
  uint uVar14;
  byte *pbVar15;
  char *local_d0;
  char *local_cc;
  undefined1 local_ba;
  byte local_b9;
  undefined2 local_b8;
  undefined2 local_b6;
  int local_b4;
  int local_b0;
  char local_ac [128];
  int local_2c;

  sVar12 = *param_2;
  local_2c = __stack_chk_guard;
  if ((ushort)(sVar12 + 0x8000U) < 9) {
    switch(sVar12) {
    case -0x8000:
      if ((param_2[2] == 0x11) && (param_2[1] == -0x8000)) {
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 1;
        *(undefined1 *)(puVar6 + 1) = 2;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x3033c0);
        }
      }
      break;
    case -0x7fff:
      if ((param_2[2] == 0x11) && (param_2[1] == -0x8000)) {
        if (*param_1 == '\0') {
          *param_1 = '\x01';
        }
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x3034f4);
        }
      }
      break;
    case -0x7ffe:
      *param_1 = '\0';
      break;
    case -0x7ffd:
      handleAvrcpConnectInd(param_2);
      avrcp_getattribute_continue = 0;
      break;
    case -0x7ffc:
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      handleAvrcpDisconnectInd(param_2);
      if (uVar14 < 3) {
        param_1[uVar14 * 0xac + 0x19] = '\0';
        param_1[uVar14 * 0xac + 0x1a] = '\0';
        (param_1 + uVar14 * 0xac + 0xb8)[0] = '\0';
        (param_1 + uVar14 * 0xac + 0xb8)[1] = '\0';
        param_1[uVar14 * 0xac + 0xba] = '\0';
      }
      param_1[0x2ae] = '\0';
      param_1[0x2af] = '\0';
      avrcp_getattribute_continue = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3034dc);
      }
      break;
    case -0x7ffb:
      pcVar5 = param_1 + 0x290;
      iVar4 = 0;
      do {
        iVar7 = CsrBtBdAddrEq(param_2 + 2,pcVar5);
        if (iVar7 != 0) {
          param_1[0xc] = (char)iVar4;
          if (((param_1[iVar4 * 0xac + 0x19] == '\x02') && (iVar7 = ap_is_log_enable(), iVar7 != 0))
             && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,&DAT_002fd634,0x303524,0x3032d8,param_1[iVar4 * 0xac + 0x19]);
          }
          if (*(int *)(param_2 + 0x1a) == 0x118000) {
            param_1[iVar4 * 0xac + 0x18] = (char)param_2[1];
            param_1[iVar4 * 0xac + 0x19] = '\x02';
            param_1[iVar4 * 0xac + 0x1a] = '\x01';
            param_1[iVar4 * 0xac + 0xba] = '\0';
            uVar8 = *(undefined4 *)(param_2 + 4);
            *(undefined4 *)(param_1 + (iVar4 + 0x52) * 8) = *(undefined4 *)(param_2 + 2);
            *(undefined4 *)(param_1 + (iVar4 + 0x52) * 8 + 4) = uVar8;
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
              __android_log_print(4,&DAT_002fd634,0x303558);
            }
            *(short *)(param_1 + iVar4 * 0xac + 0xb8) = param_2[0xb];
            if (((param_1[0x284] == '\x01') && (iVar7 = ap_is_log_enable(), iVar7 != 0)) &&
               (iVar7 = get_log_level(), 1 < iVar7)) {
              if (param_1[iVar4 * 0xac + 0x1b] == '\0') {
                puVar10 = &DAT_00300210;
              }
              else {
                puVar10 = &DAT_0030020c;
              }
              __android_log_print(4,&DAT_002fd634,0x303584,puVar10);
            }
          }
          else {
            param_1[iVar4 * 0xac + 0x19] = '\0';
            (param_1 + iVar4 * 0xac + 0xb8)[0] = '\0';
            (param_1 + iVar4 * 0xac + 0xb8)[1] = '\0';
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
              __android_log_print(6,&DAT_002fd634,0x3035a0,param_2[0x1a]);
            }
          }
          avrcp_getattribute_continue = 0;
          handleAvrcpConnectCfm(param_2);
          goto LAB_0010841a;
        }
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 8;
      } while (iVar4 != 3);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x303538,0x3032d8);
      }
      break;
    case -0x7ffa:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3033e4);
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if ((char)param_2[0x10] == '\0') {
          pcVar5 = "not supported";
        }
        else {
          pcVar5 = "supported";
        }
        __android_log_print(4,&DAT_002fd634,0x303434,pcVar5);
      }
      if ((char)param_2[0x10] != '\0') {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x303448,param_2[0x14],param_2[0x15],
                              *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x16));
        }
        *(short *)(param_1 + 0x288) = param_2[0x14];
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if ((char)param_2[6] == '\0') {
          pcVar5 = "not supported";
        }
        else {
          pcVar5 = "supported";
        }
        __android_log_print(4,&DAT_002fd634,0x303488,pcVar5);
      }
      if ((char)param_2[6] != '\0') {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x303498,param_2[10],param_2[0xb],
                              *(undefined4 *)(param_2 + 0xe),*(undefined4 *)(param_2 + 0xc));
        }
        *(short *)(param_1 + 0x288) = param_2[10];
      }
      iVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      *(short *)(param_1 + iVar4 * 0xac + 0xb8) = param_2[0xb];
      handleAvrcpRemoteFeaturesInd(param_2);
      CsrBtAvrcpUtilFreeRoleDetails(param_2 + 6);
      CsrBtAvrcpUtilFreeRoleDetails(param_2 + 0x10);
      break;
    default:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x3035c8);
      }
    }
  }
  else if ((ushort)(sVar12 + 0x7e00U) < 0x30) {
    uVar14 = (uint)(byte)param_1[0xc];
    if (uVar14 < 3) {
      param_1[uVar14 * 0xac + 0xba] = '\0';
      sVar12 = *param_2;
    }
    switch(sVar12) {
    case -0x7e00:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_INFORM_DISP_CHARSET_CFM received; result: 0x%04x (0x%04x)\n"
                            ,param_2[2],param_2[3]);
      }
      break;
    case -0x7dff:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_NOTI_REGISTER_CFM received (notiMask: 0x%08X) result:0x%X"
                            ,*(undefined4 *)(param_2 + 2),param_2[6]);
      }
      if (param_2[6] == -0x7ff7) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,
                              "avrcp operation %04X timeout disconnect it to reconnect by arch app",
                              *param_2);
        }
        avrcp_disconnect(param_1 + (uVar14 + 0x52) * 8);
      }
      break;
    case -0x7dfe:
      handleAvrcpCtGetPlayStatusCfm(param_2);
      break;
    case -0x7dfd:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_PAS_ATT_ID_CFM - getting text and values for attributes...\n"
                           );
      }
      if (*(int *)(param_2 + 4) == 0x118000) {
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar6 = 0x205;
        *(char *)(puVar6 + 2) = (char)param_2[1];
        puVar6[1] = *(undefined2 *)(param_1 + 0xe);
        *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)((int)param_2 + 3);
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 2);
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
        CsrBtAppAvrcpResetRxPayload(param_1 + 0x2f4,param_1 + 0x2f8);
        if (*(char *)((int)param_2 + 3) != '\0') {
          uVar14 = 0;
          do {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"\tAsking for value IDs for attribute ID: %d\n",
                                  *(undefined1 *)(*(int *)(param_2 + 2) + uVar14));
            }
            puVar6 = (undefined2 *)CsrPmemAlloc(6);
            uVar2 = CSR_BT_AVRCP_IFACEQUEUE;
            *puVar6 = 0x204;
            *(char *)(puVar6 + 2) = (char)param_2[1];
            iVar4 = *(int *)(param_2 + 2);
            puVar6[1] = *(undefined2 *)(param_1 + 0xe);
            puVar1 = (undefined1 *)(iVar4 + uVar14);
            uVar14 = uVar14 + 1 & 0xff;
            *(undefined1 *)((int)puVar6 + 5) = *puVar1;
            CsrSchedMessagePut(uVar2,0x11b,puVar6);
          } while (uVar14 < *(byte *)((int)param_2 + 3));
        }
      }
      else {
        CsrPmemFree(*(undefined4 *)(param_2 + 2));
      }
      break;
    case -0x7dfc:
      if (*(int *)(param_2 + 6) == 0x118000) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,
                              "GOC_BT_AVRCP_CT_PAS_VAL_ID_CFM - getting text for all values for attribute 0x%02X\n\tReceived ValIdCount: %d;\n"
                              ,*(undefined1 *)((int)param_2 + 3),(char)param_2[2]);
        }
        uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
        cVar3 = *(char *)((int)param_2 + 3);
        if (uVar14 < 3) {
          local_b4 = *(int *)(param_1 + (uVar14 + 0x52) * 8);
          local_b0 = *(int *)((int)(param_1 + (uVar14 + 0x52) * 8) + 4);
        }
        else {
          local_b4 = 0;
          local_b0 = 0;
        }
        if (cVar3 == '\x01') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"support equalizer mode stauts");
          }
        }
        else if (cVar3 == '\x02') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"support repeat mode stauts");
          }
        }
        else if (cVar3 == '\x03') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"support shuffle ON/OFF stauts");
          }
        }
        else if (((cVar3 == '\x04') && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
                (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"support scan stauts");
        }
        uVar14 = 0;
        if ((char)param_2[2] != '\0') {
          uVar9 = 0;
          do {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"Value Id(%d): %d.\n",uVar9,
                                  *(undefined1 *)(*(int *)(param_2 + 4) + uVar9));
            }
            uVar14 = (uint)*(byte *)(param_2 + 2);
            uVar9 = uVar9 + 1 & 0xff;
          } while (uVar9 < uVar14);
        }
        if (send_player_setting_cb != (code *)0x0) {
          (*send_player_setting_cb)
                    (&local_b4,1,*(undefined1 *)((int)param_2 + 3),uVar14,
                     *(undefined4 *)(param_2 + 4));
        }
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar6 = 0x206;
        *(char *)(puVar6 + 2) = (char)param_2[1];
        puVar6[1] = *(undefined2 *)(param_1 + 0xe);
        *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)((int)param_2 + 3);
        *(char *)(puVar6 + 3) = (char)param_2[2];
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
        CsrBtAppAvrcpResetRxPayload(param_1 + 0x2fc,param_1 + 0x300);
      }
      else {
        CsrPmemFree(*(undefined4 *)(param_2 + 4));
      }
      break;
    case -0x7dfb:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_PAS_ATT_TXT_CFM received; result: 0x%04x (0x%04x)\n",
                            param_2[6],param_2[7]);
      }
      if (*(int *)(param_2 + 6) == 0x118000) {
        local_b8 = 0;
        uVar8 = 0;
        if ((*(int *)(param_1 + 0x2f4) != 0) && (uVar8 = 0, *(short *)(param_1 + 0x2f8) != 0)) {
          uVar8 = 0xd;
          local_b8 = 0xd;
        }
        iVar4 = CsrBtAvrcpCtLibAppendPayload
                          (param_1 + 0x2f4,param_1 + 0x2f8,*(undefined4 *)(param_2 + 4),param_2[2],
                           uVar8);
        if (iVar4 != 0) {
          while (puVar6 = &local_b6, pbVar15 = &local_b9,
                iVar4 = CsrBtAvrcpCtLibPasAttribTxtGet
                                  (*(undefined2 *)(param_1 + 0x2f8),*(undefined4 *)(param_1 + 0x2f4)
                                   ,&local_b8,&local_ba,&local_b6,&local_b9,&local_b4), iVar4 != 0)
          {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              pbVar15 = (byte *)(uint)local_b9;
              puVar6 = (undefined2 *)(uint)local_b6;
              __android_log_print(4,&DAT_002fd634,
                                  "\n\tAttId: %d\n\tCharset: %d\n\tTextLen: %d\n\tText: ",local_ba,
                                  puVar6,pbVar15);
            }
            if (local_b6 == 3 || local_b6 == 0x6a) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"%s",local_b4,puVar6,pbVar15);
              }
            }
            else {
              uVar14 = 0;
              if (local_b9 != 0) {
                do {
                  iVar4 = ap_is_log_enable();
                  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                    __android_log_print(4,&DAT_002fd634,0x3033b8,*(undefined1 *)(local_b4 + uVar14))
                    ;
                  }
                  uVar14 = uVar14 + 1 & 0xffff;
                } while (uVar14 < local_b9);
              }
            }
          }
        }
      }
      local_cc = param_1 + 0x2f4;
      local_d0 = param_1 + 0x2f8;
      param_1[0x2aa] = '\x01';
      CsrBtAppAvrcpResetRxPayload(local_cc,local_d0);
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      break;
    case -0x7dfa:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_PAS_VAL_TXT_CFM received; result: 0x%04x (0x%04x)\n",
                            param_2[6],param_2[7]);
      }
      if (*(int *)(param_2 + 6) == 0x118000) {
        local_b8 = 0;
        uVar8 = 0;
        if ((*(int *)(param_1 + 0x2fc) != 0) && (uVar8 = 0, *(short *)(param_1 + 0x300) != 0)) {
          uVar8 = 0xd;
          local_b8 = 0xd;
        }
        iVar4 = CsrBtAvrcpCtLibAppendPayload
                          (param_1 + 0x2fc,param_1 + 0x300,*(undefined4 *)(param_2 + 4),param_2[2],
                           uVar8);
        if (iVar4 != 0) {
          while (puVar6 = &local_b6, pbVar15 = &local_b9,
                iVar4 = CsrBtAvrcpCtLibPasValueTxtGet
                                  (*(undefined2 *)(param_1 + 0x300),*(undefined4 *)(param_1 + 0x2fc)
                                   ,&local_b8,&local_ba,&local_b6,&local_b9,&local_b4), iVar4 != 0)
          {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              pbVar15 = (byte *)(uint)local_b9;
              puVar6 = (undefined2 *)(uint)local_b6;
              __android_log_print(4,&DAT_002fd634,
                                  "\n\tValueId: %d\n\tCharset: %d\n\tValue Text Length: %d\n\tText: "
                                  ,local_ba,puVar6,pbVar15);
            }
            if (local_b6 == 3 || local_b6 == 0x6a) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"%s",local_b4,puVar6,pbVar15);
              }
            }
            else {
              uVar14 = 0;
              if (local_b9 != 0) {
                do {
                  iVar4 = ap_is_log_enable();
                  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                    __android_log_print(4,&DAT_002fd634,0x3033b8,*(undefined1 *)(local_b4 + uVar14))
                    ;
                  }
                  uVar14 = uVar14 + 1 & 0xffff;
                } while (uVar14 < local_b9);
              }
            }
          }
        }
      }
      local_cc = param_1 + 0x300;
      local_d0 = param_1 + 0x2fc;
      param_1[0x2aa] = '\x01';
      CsrBtAppAvrcpResetRxPayload(local_d0,local_cc);
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      break;
    case -0x7df9:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_PAS_CURRENT_CFM (res: 0x%04x/0x%04x)\n"
                            ,param_2[4],param_2[5]);
      }
      pcVar5 = *(char **)(param_2 + 2);
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        local_b4 = *(int *)(param_1 + (uVar14 + 0x52) * 8);
        local_b0 = *(int *)((int)(param_1 + (uVar14 + 0x52) * 8) + 4);
      }
      else {
        local_b4 = 0;
        local_b0 = 0;
      }
      if (*(char *)((int)param_2 + 3) != '\0') {
        bVar13 = 0;
        local_d0 = "ON";
        do {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"\tAttribute: %d; Value: %d\n",*pcVar5,pcVar5[1]);
          }
          cVar3 = *pcVar5;
          if (cVar3 == '\x01') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              if (pcVar5[1] == '\x01') {
                pcVar11 = &DAT_00300210;
              }
              else {
                pcVar11 = local_d0;
              }
              __android_log_print(4,&DAT_002fd634,"equalizer %s",pcVar11);
            }
          }
          else if (cVar3 == '\x02') {
            switch(pcVar5[1]) {
            case '\x01':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"repeat off");
              }
              break;
            case '\x02':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"single track repeat");
              }
              break;
            case '\x03':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track repeat");
              }
              break;
            case '\x04':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group repeat");
              }
              break;
            default:
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"repeat reserved");
              }
            }
          }
          else if (cVar3 == '\x03') {
            cVar3 = pcVar5[1];
            if (cVar3 == '\x02') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track shuffle");
              }
            }
            else if (cVar3 == '\x03') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group track shuffle");
              }
            }
            else if (cVar3 == '\x01') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"shuffle off");
              }
            }
            else {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"shuffle reserved");
              }
            }
          }
          else if (cVar3 == '\x04') {
            cVar3 = pcVar5[1];
            if (cVar3 == '\x02') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track scan");
              }
            }
            else if (cVar3 == '\x03') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group track scan");
              }
            }
            else if (cVar3 == '\x01') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"scan off");
              }
            }
            else {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"scan reserved");
              }
            }
          }
          if (send_player_setting_cb == (code *)0x0) {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
              __android_log_print(6,&DAT_002fd634,"send_player_setting_cb is null");
            }
          }
          else {
            (*send_player_setting_cb)(&local_b4,2,*pcVar5,1,pcVar5 + 1);
          }
          bVar13 = bVar13 + 1;
          pcVar5 = pcVar5 + 2;
        } while (bVar13 < *(byte *)((int)param_2 + 3));
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      break;
    case -0x7df8:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_PAS_SET_CFM (res: 0x%04x/0x%04x)\n",
                            param_2[2],param_2[3]);
      }
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        local_b4 = *(int *)(param_1 + (uVar14 + 0x52) * 8);
        local_b0 = *(int *)((int)(param_1 + (uVar14 + 0x52) * 8) + 4);
      }
      else {
        local_b4 = 0;
        local_b0 = 0;
      }
      if (send_player_setting_cb != (code *)0x0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"send_player_setting_cb %p",send_player_setting_cb);
        }
        local_b6 = (ushort)local_b6._1_1_ << 8;
        (*send_player_setting_cb)(&local_b4,3,param_2[2] == -0x8000,0,&local_b6);
      }
      break;
    case -0x7df7:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3035e4,param_2[3],param_2[4]);
      }
      uVar9 = (uint)*(byte *)((int)param_2 + 3);
      if (uVar9 == 0x46) {
        ap_send_a2dp_streaming(param_1 + (uVar14 + 0x52) * 8,0);
        pause_key_cfm_time = get_time_ms();
        uVar9 = (uint)*(byte *)((int)param_2 + 3);
      }
      if ((uVar9 - 0x4b < 2) && (param_2[3] == -0x8000)) {
        avrcp_requst_play_status(param_1 + (uVar14 + 0x52) * 8);
        start_get_music_info();
      }
      break;
    case -0x7df6:
      handleAvrcpCtGetFolderItemsCfm(param_2);
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      break;
    case -0x7df5:
      handlAvrcpCtPlayCfm(param_2);
      break;
    case -0x7df4:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x303620,param_2[6],param_2[7]);
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x303660,*(undefined4 *)(param_2 + 4));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x30367c,param_2[2]);
      }
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        param_1[0xc] = (char)uVar14;
        iVar4 = *(int *)(param_2 + 4);
        *(short *)(param_1 + uVar14 * 0xac + 0xb4) = param_2[2];
        if (iVar4 != 0) {
          puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
          *puVar6 = 0x20e;
          *(char *)(puVar6 + 2) = param_1[(uint)(byte)param_1[0xc] * 0xac + 0x18];
          uVar2 = *(undefined2 *)(param_1 + 0xe);
          *(undefined1 *)((int)puVar6 + 5) = 2;
          uVar8 = *(undefined4 *)(param_2 + 4);
          puVar6[1] = uVar2;
          *(undefined4 *)(puVar6 + 4) = 0;
          *(undefined4 *)(puVar6 + 6) = uVar8;
          *(undefined4 *)(puVar6 + 8) = 0;
          CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
        }
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x303694,0x3032f0);
        }
      }
      break;
    case -0x7df3:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_GET_ATTRIBUTES_CFM received; result: 0x%04x (0x%04x)\n"
                            ,param_2[10],param_2[0xb]);
      }
      iVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      sVar12 = param_2[10];
      if ((sVar12 == -0x8000 || sVar12 == -0x7ff4) && (param_2[0xb] == 0x11)) {
        iVar7 = CsrBtAvrcpCtLibAppendPayload
                          (param_1 + 0x2ec,param_1 + 0x2f0,*(undefined4 *)(param_2 + 8),param_2[7],
                           param_2[0xc]);
        if (((iVar7 == 0) && (iVar7 = ap_is_log_enable(), iVar7 != 0)) &&
           (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"CsrBtAvrcpCtLibAppendPayload failed!");
        }
      }
      else if (sVar12 == -0x7ff6) {
        uVar8 = *(undefined4 *)(param_2 + 8);
        param_1[iVar4 * 0xac + 0xc0] = '\0';
        CsrPmemFree(uVar8);
        break;
      }
      uVar2 = *(undefined2 *)(param_1 + 0x2f0);
      uVar8 = *(undefined4 *)(param_1 + 0x2ec);
      param_1[iVar4 * 0xac + 0xc0] = '\0';
      handleAvrcpMusicInfo(param_2,(char)param_2[1],(char)param_2[6],uVar8,uVar2);
      param_1[0x2aa] = '\x01';
      avrcp_getattribute_continue = 0;
      CsrBtAppAvrcpResetRxPayload(param_1 + 0x2ec,param_1 + 0x2f0);
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      break;
    case -0x7df2:
      handleAvrcpCtChangePathCfm(param_2);
      break;
    case -0x7df1:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_SET_VOLUME_CFM received; volume: %d; result: 0x%04x (0x%04x)\n"
                            ,*(undefined1 *)((int)param_2 + 3),param_2[2],param_2[3]);
      }
      break;
    case -0x7df0:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_CFM received; result: 0x%04x (0x%04x)\n"
                            ,param_2[4],param_2[5]);
      }
      break;
    case -0x7def:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,&DAT_0030389c,param_2[0xc],param_2[0xd]);
      }
      handleAvrcpCtSetBrowsedPlayerCfm(param_2);
      break;
    case -0x7dee:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3038e8,param_2[6],param_2[7]);
      }
      break;
    case -0x7ded:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_INFORM_BATTERY_STATUS_CFM received; result: 0x%04x (0x%04x)\n"
                            ,param_2[2],param_2[3]);
      }
      break;
    case -0x7dec:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n",
                            param_2[2],param_2[3]);
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      break;
    case -0x7deb:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_SUB_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n",
                            param_2[2],param_2[3]);
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      break;
    case -0x7dea:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_GET_TOTAL_NUMBER_OF_ITEMS_CFM (result: 0x%04x/0x%04x) (no: 0x%08x)\n"
                            ,param_2[6],param_2[7],*(undefined4 *)(param_2 + 4));
      }
      break;
    default:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Unknown controller AVRCP prim: 0x%04X\n",*param_2);
      }
      break;
    case -0x7de0:
      if (*(int *)(param_1 + 0x2f4) == 0) {
        uVar8 = 0;
      }
      else if (*(short *)(param_1 + 0x2f8) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xd;
      }
      iVar4 = CsrBtAvrcpCtLibAppendPayload
                        (param_1 + 0x2f4,param_1 + 0x2f8,*(undefined4 *)(param_2 + 4),param_2[2],
                         uVar8);
      if (iVar4 == 0) {
        CsrBtAppAvrcpResetRxPayload(param_1 + 0x2f4,param_1 + 0x2f8);
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x207;
        sVar12 = param_2[1];
        *(undefined1 *)((int)puVar6 + 3) = 0;
        *(char *)(puVar6 + 1) = (char)sVar12;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      else {
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x207;
        *(char *)(puVar6 + 1) = (char)param_2[1];
        *(char *)((int)puVar6 + 3) = param_1[0x2aa];
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      break;
    case -0x7ddf:
      if (*(int *)(param_1 + 0x2fc) == 0) {
        uVar8 = 0;
      }
      else if (*(short *)(param_1 + 0x300) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xd;
      }
      iVar4 = CsrBtAvrcpCtLibAppendPayload
                        (param_1 + 0x2fc,param_1 + 0x300,*(undefined4 *)(param_2 + 4),param_2[2],
                         uVar8);
      if (iVar4 == 0) {
        CsrBtAppAvrcpResetRxPayload(param_1 + 0x2fc,param_1 + 0x300);
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x208;
        sVar12 = param_2[1];
        *(undefined1 *)((int)puVar6 + 3) = 0;
        *(char *)(puVar6 + 1) = (char)sVar12;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      else {
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x208;
        *(char *)(puVar6 + 1) = (char)param_2[1];
        *(char *)((int)puVar6 + 3) = param_1[0x2aa];
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      break;
    case -0x7dde:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_PAS_SET_IND received:\n");
      }
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        local_b4 = *(int *)(param_1 + (uVar14 + 0x52) * 8);
        local_b0 = *(int *)((int)(param_1 + (uVar14 + 0x52) * 8) + 4);
      }
      else {
        local_b4 = 0;
        local_b0 = 0;
      }
      pcVar5 = *(char **)(param_2 + 2);
      if (*(char *)((int)param_2 + 3) != '\0') {
        bVar13 = 0;
        local_d0 = "ON";
        do {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"Attribute: %d; Value: %d\n",*pcVar5,pcVar5[1]);
          }
          cVar3 = *pcVar5;
          if (cVar3 == '\x01') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              if (pcVar5[1] == '\x01') {
                pcVar11 = &DAT_00300210;
              }
              else {
                pcVar11 = local_d0;
              }
              __android_log_print(4,&DAT_002fd634,"equalizer %s",pcVar11);
            }
          }
          else if (cVar3 == '\x02') {
            switch(pcVar5[1]) {
            case '\x01':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"repeat off");
              }
              break;
            case '\x02':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"single track repeat");
              }
              break;
            case '\x03':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track repeat");
              }
              break;
            case '\x04':
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group repeat");
              }
              break;
            default:
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"repeat reserved");
              }
            }
          }
          else if (cVar3 == '\x03') {
            cVar3 = pcVar5[1];
            if (cVar3 == '\x02') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track shuffle");
              }
            }
            else if (cVar3 == '\x03') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group track shuffle");
              }
            }
            else if (cVar3 == '\x01') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"shuffle off");
              }
            }
            else {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"shuffle reserved");
              }
            }
          }
          else if (cVar3 == '\x04') {
            cVar3 = pcVar5[1];
            if (cVar3 == '\x02') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"all track scan");
              }
            }
            else if (cVar3 == '\x03') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"Group track scan");
              }
            }
            else if (cVar3 == '\x01') {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"scan off");
              }
            }
            else {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,&DAT_002fd634,"scan reserved");
              }
            }
          }
          if (send_player_setting_cb == (code *)0x0) {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
              __android_log_print(6,&DAT_002fd634,"send_player_setting_cb is null");
            }
          }
          else {
            (*send_player_setting_cb)(&local_b4,2,*pcVar5,1,pcVar5 + 1);
          }
          bVar13 = bVar13 + 1;
          pcVar5 = pcVar5 + 2;
        } while (bVar13 < *(byte *)((int)param_2 + 3));
        pcVar5 = *(char **)(param_2 + 2);
      }
      CsrPmemFree(pcVar5);
      break;
    case -0x7ddd:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_UIDS_IND; UidCounter: %u\n",
                            param_2[2]);
      }
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        param_1[0xc] = (char)uVar14;
        *(short *)(param_1 + uVar14 * 0xac + 0xb4) = param_2[2];
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "%s GOC_BT_AVRCP_CT_NOTI_UIDS_IND connection not found",0x3032f0);
        }
      }
      break;
    case -0x7ddc:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_VOLUME_IND (volume: 0x%02X)\n",
                            *(undefined1 *)((int)param_2 + 3));
      }
      param_1[(uint)(byte)param_1[0xc] * 0xac + 0x1c] = *(char *)((int)param_2 + 3);
      break;
    case -0x7ddb:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_NOTI_BATTERY_STATUS_IND (status: 0x%02X)\n",
                            *(undefined1 *)((int)param_2 + 3));
      }
      break;
    case -0x7dda:
      handleAvrcpCtNotiPlaybackPosInd(param_2);
      break;
    case -0x7dd9:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_NOTI_SYSTEM_STATUS_IND (status: 0x%02X)\n",
                            *(undefined1 *)((int)param_2 + 3));
      }
      break;
    case -0x7dd8:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND, UID: %02X%02X%02X%02X%02X%02X%02X%02X\n"
                            ,*(undefined1 *)((int)param_2 + 3),(char)param_2[2],
                            *(undefined1 *)((int)param_2 + 5),(char)param_2[3],
                            *(undefined1 *)((int)param_2 + 7),(char)param_2[4],
                            *(undefined1 *)((int)param_2 + 9),(char)param_2[5]);
      }
      uVar14 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (uVar14 < 3) {
        param_1[0xc] = (char)uVar14;
        param_1[uVar14 * 0xac + 0xac] = *(char *)((int)param_2 + 3);
        param_1[uVar14 * 0xac + 0xad] = (char)param_2[2];
        param_1[uVar14 * 0xac + 0xae] = *(char *)((int)param_2 + 5);
        param_1[uVar14 * 0xac + 0xaf] = (char)param_2[3];
        param_1[uVar14 * 0xac + 0xb0] = *(char *)((int)param_2 + 7);
        param_1[uVar14 * 0xac + 0xb1] = (char)param_2[4];
        param_1[uVar14 * 0xac + 0xb2] = *(char *)((int)param_2 + 9);
        param_1[uVar14 * 0xac + 0xb3] = (char)param_2[5];
        handleAvrcpCtNotiTrackChangedInd(param_2);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "%s GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND connection not found",
                              0x3032f0);
        }
      }
      break;
    case -0x7dd7:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_TRACK_END_IND\n");
      }
      break;
    case -0x7dd6:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_TRACK_START_IND\n");
      }
      break;
    case -0x7dd5:
      handleAvrcpCtNotiPlaybackStatusInd(param_2);
      break;
    case -0x7dd4:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_AVAILABLE_PLAYERS_IND\n");
      }
      break;
    case -0x7dd3:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_NOW_PLAYING_IND\n");
      }
      iVar4 = is_pts_test();
      if (iVar4 != 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"Getting playlist (now playing)...\n");
        }
        puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar6 = 0x20e;
        *(char *)(puVar6 + 2) = (char)param_2[1];
        uVar2 = *(undefined2 *)(param_1 + 0xe);
        *(undefined1 *)((int)puVar6 + 5) = 3;
        *(undefined4 *)(puVar6 + 6) = 3;
        puVar6[1] = uVar2;
        *(undefined4 *)(puVar6 + 4) = 0;
        *(undefined4 *)(puVar6 + 8) = 0;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      break;
    case -0x7dd2:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"CSR_BT_AVRCP_CT_GET_ATTRIBUTES_IND");
      }
      iVar4 = CsrBtAvrcpCtLibAppendPayload
                        (param_1 + 0x2ec,param_1 + 0x2f0,*(undefined4 *)(param_2 + 8),param_2[7],
                         param_2[10]);
      if (iVar4 == 0) {
        CsrBtAppAvrcpResetRxPayload(param_1 + 0x2ec,param_1 + 0x2f0);
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x20d;
        sVar12 = param_2[1];
        *(undefined1 *)((int)puVar6 + 3) = 0;
        *(char *)(puVar6 + 1) = (char)sVar12;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      }
      else {
        memset(local_ac,0,0x80);
        iVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
        read_device_info_by_addr(param_1 + (iVar4 + 0x52) * 8,local_ac,0x80);
        if ((local_ac[0] == '\0') ||
           (((pcVar5 = strstr(local_ac,"Apple"), pcVar5 == (char *)0x0 &&
             (pcVar5 = strstr(local_ac,"apple"), pcVar5 == (char *)0x0)) &&
            (pcVar5 = strstr(local_ac,"IAP2"), pcVar5 == (char *)0x0)))) {
          avrcp_getattribute_continue = 1;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s want to continue get id3",0x303308);
          }
          puVar6 = (undefined2 *)CsrPmemAlloc(4);
          *puVar6 = 0x20d;
          *(char *)(puVar6 + 1) = (char)param_2[1];
          *(char *)((int)puVar6 + 3) = param_1[0x2aa];
          CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
        }
        else {
          handleAvrcpMusicInfo
                    (param_2,(char)param_2[1],(char)param_2[6],*(undefined4 *)(param_1 + 0x2ec),
                     *(undefined2 *)(param_1 + 0x2f0));
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"*** %s iphone cannot get id3 continue ***",0x303308
                               );
          }
        }
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      break;
    case -0x7dd1:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_IND (UID counter: 0x%04X, Player ID: 0x%04X)\n"
                            ,param_2[4],*(undefined4 *)(param_2 + 2));
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Invalid AVRCP prim: 0x%04X\n",sVar12);
    }
  }
LAB_0010841a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
