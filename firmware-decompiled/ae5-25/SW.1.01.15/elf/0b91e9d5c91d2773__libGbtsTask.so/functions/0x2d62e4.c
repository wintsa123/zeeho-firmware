// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream、CsrCmnListSearch、CsrBtBdAddrEqZero、tbdaddr_eq，使用字符串 "GATT FSM invalid state"，并访问全局量 LAB_002d648c，根据条件分支处理。
// 名称：FUN_002d62e4
// 地址：0x2d62e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d62e4(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  ushort uVar9;

  iVar3 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  CsrBtCmLeAdvertiseReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  piVar6 = *(int **)(param_1 + 0x40);
  if (piVar6 == (int *)0x0) {
    iVar4 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindConnectedCid,iVar7 + 0x12);
    if (iVar4 == 0) goto LAB_002d648c;
  }
  else {
    uVar9 = 0x17;
    piVar8 = (int *)(iVar7 + 4);
    do {
      while ((short)piVar6[2] != 10) {
LAB_002d6352:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_002d63e4;
      }
      iVar4 = CsrBtBdAddrEqZero(piVar6 + 4);
      if ((iVar4 == 0) || ((char)piVar6[3] != '\0')) {
        iVar4 = tbdaddr_eq(piVar6 + 3,piVar8);
        if (iVar4 != 0) goto LAB_002d637a;
        goto LAB_002d6352;
      }
      if ((piVar6[7] << 0x1f < 0) &&
         ((iVar4 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,piVar6 + 9),
          iVar4 == 0 ||
          (iVar4 = CsrCmnListSearch(iVar4 + 0x2c,CsrBtGattWhiteListFindAddr,piVar8), iVar4 == 0))))
      goto LAB_002d6352;
LAB_002d637a:
      uVar1 = *(undefined2 *)(iVar7 + 0x10);
      uVar2 = *(undefined2 *)(iVar7 + 0x14);
      *(undefined2 *)(piVar6 + 0x11) = *(undefined2 *)(iVar7 + 0x12);
      *(undefined2 *)(piVar6 + 6) = uVar1;
      *(undefined2 *)(piVar6 + 10) = uVar2;
      iVar4 = *(int *)(iVar7 + 8);
      iVar5 = *(int *)(iVar7 + 0xc);
      piVar6[3] = *piVar8;
      piVar6[4] = iVar4;
      piVar6[5] = iVar5;
      if (uVar9 < *(ushort *)((int)piVar6 + 0x2a)) {
        uVar9 = *(ushort *)((int)piVar6 + 0x2a);
      }
      piVar6[8] = piVar6[8] | (uint)*(ushort *)(iVar7 + 0x12);
      iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,piVar6 + 2,0xc,param_2,piVar6,1);
      if (iVar4 != 0) goto LAB_002d6352;
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0xc,(short)piVar6[2],
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0xc54);
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
LAB_002d63e4:
    iVar4 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindConnectedCid,iVar7 + 0x12);
    if (iVar4 == 0) {
LAB_002d648c:
      if (iVar3 == __stack_chk_guard) {
        attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar7 + 0x12),0);
        return;
      }
      goto LAB_002d64aa;
    }
    if (uVar9 != 0x17) {
      CsrBtGattExchangeMtuHandler
                (param_1,uVar9,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar7 + 4),
                 *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
    }
  }
  FUN_002d5918(param_1,iVar4);
  if (iVar3 == __stack_chk_guard) {
    CsrBtGattReadByUuidPrivateHandler(param_1,0x2a05,*(undefined4 *)(iVar4 + 0x20));
    return;
  }
LAB_002d64aa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
