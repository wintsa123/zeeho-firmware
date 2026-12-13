// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattSdsRequestHandler
// 地址：0x2dfd7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSdsRequestHandler(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(2);
  *puVar2 = 0x102;
  CsrBtGattNewReqHandler(param_1,puVar2,0x10000,*param_1,CsrBtGattSdsRestoreHandler,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
