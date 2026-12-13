// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGenericSrvAppInitInstanceData 的调用。
// 名称：CsrBtGenericServerAppInit
// 地址：0x2c21cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericServerAppInit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = CsrPmemAlloc(0x4c);
  *param_1 = iVar5;
  CsrBtGenericSrvAppInitInstanceData();
  uVar3 = CsrSchedTaskQueueGet();
  *(undefined1 *)(iVar5 + 9) = 1;
  *(undefined2 *)(iVar5 + 10) = uVar3;
  puVar6 = (undefined2 *)CsrPmemAlloc(4);
  *puVar6 = 0;
  puVar6[1] = uVar3;
  CsrSchedMessagePut(CSR_BT_GENERIC_SERVER_APP_IFACEQUEUE,0x1b2,puVar6);
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar4 = CsrBtGattRegisterReq_struct(*(undefined2 *)(iVar5 + 10),0x4d2);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  return;
}
