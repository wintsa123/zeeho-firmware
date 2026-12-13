// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：pbap_next_func
// 地址：0x139bb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_next_func(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = pbapAppInstData;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 3;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(iVar1 + 0x38);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar3);
  return;
}
