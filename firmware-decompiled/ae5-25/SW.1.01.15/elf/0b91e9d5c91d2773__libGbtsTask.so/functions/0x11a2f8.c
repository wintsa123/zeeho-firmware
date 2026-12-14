// 功能：实现 CsrBtAvAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrGeneralExceptionWithInfo、handleAvPrim、ap_is_log_enable、get_log_level，使用字符串 "CSR_BT_AV_APP"，并访问全局量 LAB_0011a37e，根据条件分支处理。
// 名称：CsrBtAvAppHandler
// 地址：0x11a2f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAppHandler(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  ushort local_1e;
  int local_1c;

  iVar7 = *param_1;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  CsrSchedMessageGet(&local_1e,iVar7 + 0x18);
  puVar8 = *(ushort **)(iVar7 + 0x18);
  if (local_1e == 0x1a0) {
    if (*puVar8 == 0x8000) {
      uVar1 = puVar8[5];
      uVar3 = puVar8[4];
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(puVar8 + 2);
      *(ushort *)(iVar7 + 0xe) = uVar1;
      *(char *)(iVar7 + 0xc) = (char)uVar3;
    }
    else {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_AV_APP",0,*puVar8,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtAvAppHandler",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/av/csr_bt_av2_main.c"
                 ,0x14b);
      puVar8 = *(ushort **)(iVar7 + 0x18);
    }
    goto LAB_0011a37e;
  }
  if (local_1e < 0x1a1) {
    if (local_1e != 0x104) {
      if (local_1e == 0x11a) {
        handleAvPrim(iVar7,puVar8);
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
      goto LAB_0011a348;
    }
    uVar1 = *puVar8;
    if (uVar1 == 0x8721) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_ACL_CONNECT_IND received");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"deviceAddr:     %04x:%02x;%06x",puVar8[5],
                            (char)puVar8[4],*(undefined4 *)(puVar8 + 2));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Class-Of-Device: 0x%x",*(undefined4 *)(puVar8 + 8));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Acl Conn Handle: 0x%x",puVar8[0xc]);
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"incoming: %x",(char)puVar8[6]);
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
    }
    else if (uVar1 < 0x8722) {
      if (uVar1 == 0x8703) {
        *(char *)(iVar7 + (*(byte *)(iVar7 + 0x10) + 1) * 0x30 + 4) = (char)puVar8[6];
        goto LAB_0011a37e;
      }
      if (uVar1 != 0x871d) {
        if (uVar1 == 0x8507) goto LAB_0011a37e;
LAB_0011a46e:
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"CSR_BT_CM_PRIM message arrived (0x%04X)\n",*puVar8);
        }
        CsrBtCmFreeUpstreamMessageContents(local_1e,*(undefined4 *)(iVar7 + 0x18));
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
      if ((*(uint *)(puVar8 + 2) & 0x40) == 0) {
        *(undefined1 *)(iVar7 + 0x129) = 0;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"Event deregistration success");
          puVar8 = *(ushort **)(iVar7 + 0x18);
          goto LAB_0011a37e;
        }
      }
      else {
        *(undefined1 *)(iVar7 + 0x129) = 1;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"Event registration success");
          puVar8 = *(ushort **)(iVar7 + 0x18);
          goto LAB_0011a37e;
        }
      }
    }
    else if (uVar1 == 0x872a) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        uVar1 = puVar8[10];
        uVar6 = GetRoleText((char)puVar8[6]);
        __android_log_print(4,&DAT_002fd634,
                            "CSR_BT_CM_SWITCH_ROLE_CFM received with resultCode: 0x%x; role: %s\n",
                            uVar1,uVar6);
      }
      if (puVar8[10] == 0) {
        *(char *)((*(byte *)(iVar7 + 0x10) + 1) * 0x30 + iVar7 + 4) = (char)puVar8[6];
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
    }
    else if (uVar1 == 0x8730) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_LOGICAL_CHANNEL_TYPES_IND received");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"logicalChannelTypeMask:            0x%x",
                            *(undefined4 *)(puVar8 + 6));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"numberOfGuaranteedLogicalChannels: 0x%x",
                            (char)puVar8[8]);
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
    }
    else {
      if (uVar1 != 0x8722) goto LAB_0011a46e;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"CSR_BT_CM_ACL_DISCONNECT_IND received");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"deviceAddr:     %04x:%02x;%06x",puVar8[5],
                            (char)puVar8[4],*(undefined4 *)(puVar8 + 2));
        puVar8 = *(ushort **)(iVar7 + 0x18);
        goto LAB_0011a37e;
      }
    }
  }
  else {
    if (local_1e == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,puVar8);
      puVar8 = *(ushort **)(iVar7 + 0x18);
      goto LAB_0011a37e;
    }
    if (local_1e == 0x6a1) {
      if (*puVar8 == 0x8001) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"Received Take Control Ind in AV");
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(4);
        uVar2 = *(undefined2 *)(iVar7 + 0x14);
        *puVar5 = 0x11;
        puVar5[1] = uVar2;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
        uVar6 = CsrBtGapAppGetSelectedDeviceReq_struct(*(undefined2 *)(iVar7 + 0x14));
        CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar6);
        puVar8 = *(ushort **)(iVar7 + 0x18);
      }
      goto LAB_0011a37e;
    }
    if (local_1e == 0x1a2) {
      av2HandleAvAppPrim(iVar7,puVar8);
      puVar8 = *(ushort **)(iVar7 + 0x18);
      goto LAB_0011a37e;
    }
LAB_0011a348:
    CsrGeneralExceptionWithInfo
              ("CSR_BT_AV_PRIM",0,*puVar8,"####### CsrBtAppHandler",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/av/csr_bt_av2_main.c"
               ,0x153);
  }
  puVar8 = *(ushort **)(iVar7 + 0x18);
LAB_0011a37e:
  CsrPmemFree(puVar8);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
