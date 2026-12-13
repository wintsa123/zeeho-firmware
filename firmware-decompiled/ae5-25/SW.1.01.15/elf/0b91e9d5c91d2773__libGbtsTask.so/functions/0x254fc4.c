// 功能：功能未能确认；可见对 CsrHciRegisterEventHandlerReq_struct、CsrSchedMessagePut 的调用。
// 名称：CsrBtHcishimInit
// 地址：0x254fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHcishimInit(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrHciRegisterEventHandlerReq_struct(DM_HCI_IFACEQUEUE);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2);
  uVar2 = CsrHciRegisterAclHandlerReq_struct(DM_HCI_IFACEQUEUE,0xffff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2);
  return;
}
