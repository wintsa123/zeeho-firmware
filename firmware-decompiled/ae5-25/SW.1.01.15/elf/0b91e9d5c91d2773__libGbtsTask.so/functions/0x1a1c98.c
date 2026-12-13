// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtCmScDmDeleteStoredLinkKeyReq
// 地址：0x1a1c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmDeleteStoredLinkKeyReq(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 6) = param_3;
  *puVar3 = 7;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
