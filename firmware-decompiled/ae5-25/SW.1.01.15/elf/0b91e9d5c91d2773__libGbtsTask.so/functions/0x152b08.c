// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtPacSetRootFolderCfmSend
// 地址：0x152b08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSetRootFolderCfmSend(undefined2 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8006;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar3);
  return;
}
