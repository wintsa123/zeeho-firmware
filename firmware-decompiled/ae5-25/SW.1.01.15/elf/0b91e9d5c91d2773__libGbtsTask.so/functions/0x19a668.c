// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmSendDeviceUnderTestComplete
// 地址：0x19a668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSendDeviceUnderTestComplete(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar2 + 1) = param_3;
  *puVar2 = 0x8700;
  if (param_2 == 0) {
    puVar2[2] = 0;
    puVar2[3] = 0xc;
  }
  else {
    puVar2[2] = (short)param_2;
    puVar2[3] = 0;
  }
  CsrSchedMessagePut(param_1,0x104,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
