// 功能：功能未能确认；可见对 CsrBtCmPortnegRes_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtRespondCmPortNegInd
// 地址：0x1b0b24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRespondCmPortNegInd(int param_1)

{
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x12) == '\0') {
    CsrBtCmPortnegRes_struct(*(undefined4 *)(param_1 + 4),param_1 + 8);
    CsrBtCmPutMessageDownstream();
  }
  else {
    CsrBtPortParDefault(auStack_20);
    CsrBtCmPortnegRes_struct(*(undefined4 *)(param_1 + 4),auStack_20);
    CsrBtCmPutMessageDownstream();
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
