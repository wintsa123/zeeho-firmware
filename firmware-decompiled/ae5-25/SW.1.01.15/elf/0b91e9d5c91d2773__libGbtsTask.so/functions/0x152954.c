// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtPacPullvCardEntryIndSend
// 地址：0x152954
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullvCardEntryIndSend
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_3;
  *(undefined4 *)(puVar3 + 4) = param_4;
  puVar3[6] = param_5;
  *puVar3 = 0x800a;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x122,puVar3);
  return;
}
