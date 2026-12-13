// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmPrivateSwitchRoleReqSend
// 地址：0x1a49dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPrivateSwitchRoleReqSend(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar2 = 0x11f;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(undefined1 *)(puVar2 + 1) = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar2);
  return;
}
