// 功能：功能未能确认；可见对 CsrCmnListElementRemove、CsrBtGattDisconnectReq_struct 的调用。
// 名称：CsrBtSdGattDbCloseSearch
// 地址：0x194be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbCloseSearch(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar3 + 0xc4);
  if (param_3 != 0xf || param_2 != 0) {
    if (*(int *)(iVar4 + 0x30) != 0) {
      CsrCmnListElementRemove(iVar4);
    }
    *(undefined4 *)(iVar4 + 0x30) = 0;
  }
  *(short *)(iVar3 + 0xca) = (short)param_2;
  *(short *)(iVar3 + 0xcc) = (short)param_3;
  if (*(int *)(iVar3 + 0xb4) != 0) {
    uVar2 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(param_1 + 0xb8));
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),0xe);
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 6) = 0xe;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
