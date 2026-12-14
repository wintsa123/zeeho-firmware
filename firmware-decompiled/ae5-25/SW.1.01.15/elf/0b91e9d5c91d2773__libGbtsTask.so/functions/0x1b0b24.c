// 功能：实现 CsrBtRespondCmPortNegInd：处理相关业务逻辑；调用 CsrBtCmPortnegRes_struct、CsrBtCmPutMessageDownstream、CsrBtPortParDefault、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
