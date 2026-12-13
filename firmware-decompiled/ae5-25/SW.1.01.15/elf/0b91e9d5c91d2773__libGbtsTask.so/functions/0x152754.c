// 功能：功能未能确认；可见对 CsrMemDup、CsrBtCmSdsRegisterReqExtSend 的调用。
// 名称：CsrBtPacCmSdsRegisterReqHandler
// 地址：0x152754
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacCmSdsRegisterReqHandler(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrMemDup(&DAT_00311c7c,0x36);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_PAC_IFACEQUEUE,uVar2,0x36,0);
  return;
}
