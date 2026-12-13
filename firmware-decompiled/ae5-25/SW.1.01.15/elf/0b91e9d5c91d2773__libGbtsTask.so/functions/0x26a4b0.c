// 功能：功能未能确认；可见对 CsrPmemAlloc、L2CA_DataWriteReqEx 的调用。
// 名称：sm_l2cap_pairing_failed
// 地址：0x26a4b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_pairing_failed(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(2);
  puVar2[1] = param_2;
  *puVar2 = 5;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_DataWriteReqEx(param_1,2,puVar2);
  return;
}
