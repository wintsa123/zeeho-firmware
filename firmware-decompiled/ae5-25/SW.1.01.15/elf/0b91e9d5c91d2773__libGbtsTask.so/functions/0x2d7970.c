// 功能：实现 CsrBtGattConnFsmPrivateCentralAttConnected：处理相关业务逻辑；调用 CsrBtGattResetPrivateCentralTimer、CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream、CsrBtGattConnInstCentralFindAddressOwner、fsm_32bit_run，使用字符串 "GATT FSM invalid state"，并访问全局量 LAB_002d79dc，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivateCentralAttConnected
// 地址：0x2d7970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralAttConnected(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort uVar10;

  iVar3 = __stack_chk_guard;
  puVar8 = (undefined4 *)*param_1;
  iVar9 = puVar8[3];
  *(undefined2 *)(param_2 + 0x44) = 0;
  uVar10 = (ushort)csr_bt_att_mtu_value;
  CsrBtGattResetPrivateCentralTimer(puVar8);
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  piVar7 = (int *)puVar8[0x10];
  if (piVar7 != (int *)0x0) {
LAB_002d79dc:
    do {
      if (((short)piVar7[2] == 3) &&
         (iVar4 = CsrBtGattConnInstCentralFindAddressOwner(puVar8,piVar7,(int *)(iVar9 + 4)),
         iVar4 != 0)) {
        *(undefined2 *)(piVar7 + 0x11) = *(undefined2 *)(iVar9 + 0x12);
        iVar4 = *(int *)(iVar9 + 8);
        iVar6 = *(int *)(iVar9 + 0xc);
        if (uVar10 < *(ushort *)((int)piVar7 + 0x2a)) {
          uVar10 = *(ushort *)((int)piVar7 + 0x2a);
        }
        piVar7[3] = *(int *)(iVar9 + 4);
        piVar7[4] = iVar4;
        piVar7[5] = iVar6;
        uVar1 = *(undefined2 *)(iVar9 + 0x10);
        uVar2 = *(undefined2 *)(iVar9 + 0x14);
        piVar7[8] = piVar7[8] | (uint)*(ushort *)(iVar9 + 0x12);
        *(undefined2 *)(piVar7 + 6) = uVar1;
        *(undefined2 *)(piVar7 + 10) = uVar2;
        iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,piVar7 + 2,0xc,param_1,piVar7,1);
        if (iVar4 == 0) {
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,0xc,(short)piVar7[2],
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x612);
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) break;
          goto LAB_002d79dc;
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  iVar4 = CsrCmnListSearch(puVar8 + 0x10,CsrBtGattConnInstFindConnectedCid,iVar9 + 0x12);
  if (iVar4 == 0) {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar9 + 0x12),0);
  }
  else {
    if (0x17 < uVar10) {
      CsrBtGattExchangeMtuHandler
                (puVar8,uVar10,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar9 + 4),
                 *(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
    }
    FUN_002d5918(puVar8,iVar4);
    CsrBtGattReadByUuidPrivateHandler(puVar8,0x2a05,*(undefined4 *)(iVar4 + 0x20));
  }
  uVar5 = CsrBtGattDisconnectReq_struct(*puVar8,0x10000);
  CsrBtGattNewReqHandler(puVar8,uVar5,0x10000,*puVar8,0x2d5b8d,0,0);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
