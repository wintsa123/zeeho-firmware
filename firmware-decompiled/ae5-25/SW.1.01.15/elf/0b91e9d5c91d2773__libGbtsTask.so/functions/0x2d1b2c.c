// 功能：实现 CsrBtGattAttConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、attlib_disconnect_req、CsrStateEventExceptionWithInfo，使用字符串 "ATT_CONNECT_CFM no owner"，并访问全局量 LAB_002d1bcc，根据条件分支处理。
// 名称：CsrBtGattAttConnectCfmHandler
// 地址：0x2d1b2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttConnectCfmHandler(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 *local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_2c;
  uint local_28;
  int local_24;

  puVar3 = (undefined2 *)param_1[3];
  local_24 = __stack_chk_guard;
  if ((puVar3[8] & 0x18) == 0) {
    if ((int)((uint)(ushort)puVar3[8] << 0x10) < 0) {
      if (*(int *)(puVar3 + 0xc) != 0) goto LAB_002d1bcc;
      local_38 = CONCAT31(local_38._1_3_,0x14);
      iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindFromState,&local_38);
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_GATT_IFACEQUEUE,0,0);
      CsrBtCmPutMessageDownstream();
    }
    else {
      iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattFindConnInstFromAddress,puVar3 + 2);
    }
  }
  else {
    local_34 = *param_1;
    local_38 = 0x10000;
    iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindBtConnGattId,&local_38);
  }
  if (iVar1 == 0) {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,puVar3[9],0);
    CsrStateEventExceptionWithInfo
              ("ATT_CONNECT_CFM no owner",0x12,*puVar3,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x470);
  }
  else {
    iVar2 = *(int *)(puVar3 + 0xc);
    local_46 = 0x2d;
    local_48 = (undefined2)iVar2;
    local_4c = param_1;
    if (iVar2 == 1) {
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x14,&local_4c,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x14,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x433);
      }
    }
    else if (iVar2 == 0) {
      local_44 = *(undefined4 *)(puVar3 + 2);
      uStack_40 = *(undefined4 *)(puVar3 + 4);
      uStack_3c = *(undefined4 *)(puVar3 + 6);
      local_2c = 1;
      local_28 = (uint)((puVar3[8] & 0x18) == 0);
      local_38 = local_44;
      local_34 = uStack_40;
      uStack_30 = uStack_3c;
      CsrBtCmLePhysicalLinkStatusReq_struct();
      CsrBtCmPutMessageDownstream();
      CsrCmnListIterate(param_1 + 10,&DAT_002d1531,&local_38);
      local_46 = 0x2e;
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x15,&local_4c,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x15,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x429);
      }
    }
    else if (iVar2 == 0x817) {
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x12,&local_4c,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x12,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x42e);
      }
    }
    else if (iVar2 == 0x818) {
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x1c,&local_4c,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x1c,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x438);
      }
    }
    else {
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,10,&local_4c,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,10,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x43d);
      }
    }
  }
LAB_002d1bcc:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
