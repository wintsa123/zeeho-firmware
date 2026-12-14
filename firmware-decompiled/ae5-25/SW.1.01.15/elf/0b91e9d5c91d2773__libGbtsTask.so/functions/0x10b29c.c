// 功能：实现 CsrBtAvrcpAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrGeneralExceptionWithInfo、av2HandleAvrcpPrim、av2HandleAvrcpImagingPrim、ap_is_log_enable，使用字符串 "CSR_BT_AVRCP_APP"，并访问全局量 LAB_0010b30a，根据条件分支处理。
// 名称：CsrBtAvrcpAppHandler
// 地址：0x10b29c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpAppHandler(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  ushort *puVar9;
  undefined1 uVar10;
  ushort local_1e;
  int local_1c;

  iVar8 = *param_1;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  CsrSchedMessageGet(&local_1e,iVar8 + 0x10);
  puVar9 = *(ushort **)(iVar8 + 0x10);
  if (local_1e == 0x1a0) {
    if (*puVar9 == 0x8000) {
      uVar2 = puVar9[5];
      uVar3 = puVar9[4];
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(puVar9 + 2);
      *(ushort *)(iVar8 + 10) = uVar2;
      *(char *)(iVar8 + 8) = (char)uVar3;
      goto LAB_0010b30a;
    }
    CsrGeneralExceptionWithInfo
              ("CSR_BT_AVRCP_APP",0,*puVar9,
               "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtAvrcpAppHandler",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/avrcp/csr_bt_avrcp_main.c"
               ,0x13d);
    goto LAB_0010b430;
  }
  if (local_1e < 0x1a1) {
    if (local_1e == 0x11b) {
      av2HandleAvrcpPrim(iVar8,puVar9);
      puVar9 = *(ushort **)(iVar8 + 0x10);
      goto LAB_0010b30a;
    }
    if (local_1e == 0x138) {
      av2HandleAvrcpImagingPrim(iVar8,puVar9);
      puVar9 = *(ushort **)(iVar8 + 0x10);
      goto LAB_0010b30a;
    }
    if (local_1e == 0x104) {
      uVar2 = *puVar9;
      if (uVar2 == 0x8721) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_ACL_CONNECT_IND received\n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"deviceAddr:     %04x:%02x;%06x\n",puVar9[5],
                              (char)puVar9[4],*(undefined4 *)(puVar9 + 2));
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"Class-Of-Device: 0x%x\n",*(undefined4 *)(puVar9 + 8))
          ;
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"Acl Conn Handle: 0x%x\n",puVar9[0xc]);
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"incoming: %x\n",(char)puVar9[6]);
          puVar9 = *(ushort **)(iVar8 + 0x10);
          goto LAB_0010b30a;
        }
      }
      else if (uVar2 < 0x8722) {
        if (uVar2 == 0x8507) goto LAB_0010b30a;
        if (uVar2 != 0x871d) goto LAB_0010b534;
        if (*(int *)(puVar9 + 2) << 0x19 < 0) {
          *(undefined1 *)(iVar8 + 0x2ac) = 1;
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,"Event registration success");
            puVar9 = *(ushort **)(iVar8 + 0x10);
            goto LAB_0010b30a;
          }
        }
        else {
          *(undefined1 *)(iVar8 + 0x2ac) = 0;
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"Event deregistration fail");
            puVar9 = *(ushort **)(iVar8 + 0x10);
            goto LAB_0010b30a;
          }
        }
      }
      else if (uVar2 == 0x8722) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_ACL_DISCONNECT_IND received\n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"deviceAddr:     %04x:%02x;%06x\n",puVar9[5],
                              (char)puVar9[4],*(undefined4 *)(puVar9 + 2));
          puVar9 = *(ushort **)(iVar8 + 0x10);
          goto LAB_0010b30a;
        }
      }
      else {
        if (uVar2 != 0x8730) {
LAB_0010b534:
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"CSR_BT_CM_PRIM message arrived (0x%04X)\n",*puVar9)
            ;
          }
          CsrBtCmFreeUpstreamMessageContents(local_1e,*(undefined4 *)(iVar8 + 0x10));
          puVar9 = *(ushort **)(iVar8 + 0x10);
          goto LAB_0010b30a;
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_LOGICAL_CHANNEL_TYPES_IND received\n");
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"logicalChannelTypeMask:            0x%x \n",
                              *(undefined4 *)(puVar9 + 6));
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"numberOfGuaranteedLogicalChannels: 0x%x \n",
                              (char)puVar9[8]);
          puVar9 = *(ushort **)(iVar8 + 0x10);
          goto LAB_0010b30a;
        }
      }
LAB_0010b430:
      puVar9 = *(ushort **)(iVar8 + 0x10);
      goto LAB_0010b30a;
    }
  }
  else {
    if (local_1e == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,puVar9);
      puVar9 = *(ushort **)(iVar8 + 0x10);
      goto LAB_0010b30a;
    }
    if (local_1e == 0x6a1) {
      if (*puVar9 == 0x8001) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"Received Take Control Ind in AVRCP");
        }
        uVar6 = CsrBtGapAppGetSelectedDeviceReq_struct(*(undefined2 *)(iVar8 + 0xe));
        CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar6);
        puVar9 = *(ushort **)(iVar8 + 0x10);
      }
      goto LAB_0010b30a;
    }
    if (local_1e == 0x1a3) {
      if ((char)puVar9[2] == '\0') {
        puVar4 = (undefined2 *)CsrPmemAlloc(8);
        uVar7 = *(undefined2 *)(iVar8 + 0xe);
        uVar10 = 0x44;
        *puVar4 = 0x202;
      }
      else {
        if ((char)puVar9[2] != '\x01') goto LAB_0010b30a;
        puVar4 = (undefined2 *)CsrPmemAlloc(8);
        uVar7 = *(undefined2 *)(iVar8 + 0xe);
        *puVar4 = 0x202;
        uVar10 = 0x46;
      }
      puVar4[1] = uVar7;
      uVar1 = *(undefined1 *)((uint)*(byte *)(iVar8 + 0xc) * 0xac + iVar8 + 0x18);
      *(undefined1 *)((int)puVar4 + 5) = uVar10;
      *(undefined1 *)(puVar4 + 3) = 2;
      *(undefined1 *)(puVar4 + 2) = uVar1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar4);
      puVar9 = *(ushort **)(iVar8 + 0x10);
      goto LAB_0010b30a;
    }
  }
  CsrGeneralExceptionWithInfo
            ("CSR_BT_AVRCP_PRIM",0,*puVar9,"####### CsrBtAvrcpAppHandler",
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/avrcp/csr_bt_avrcp_main.c"
             ,0x144);
  puVar9 = *(ushort **)(iVar8 + 0x10);
LAB_0010b30a:
  CsrPmemFree(puVar9);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
