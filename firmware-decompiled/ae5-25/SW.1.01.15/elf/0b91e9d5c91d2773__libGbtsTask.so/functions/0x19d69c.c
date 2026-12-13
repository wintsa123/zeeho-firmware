// 功能：功能未能确认；可见对 CsrBtCmPropgateEvent 的调用。
// 名称：CsrBtCmA2DPBitrateHandler
// 地址：0x19d69c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmA2DPBitrateHandler(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateA2DPBitRateEvents,0x400,0,*param_1,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
