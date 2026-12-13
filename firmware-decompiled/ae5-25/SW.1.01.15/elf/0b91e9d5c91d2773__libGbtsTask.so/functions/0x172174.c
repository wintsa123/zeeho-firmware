// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// 名称：CsrBtAvrcpCtUtilMsgGetTLabel
// 地址：0x172174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilMsgGetTLabel(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 local_10 [2];
  undefined2 local_e;
  int local_c;

  local_c = __stack_chk_guard;
  local_10[0] = param_2;
  local_e = param_3;
  CsrCmnListSearch(param_1,&LAB_00171d40_1,local_10);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
