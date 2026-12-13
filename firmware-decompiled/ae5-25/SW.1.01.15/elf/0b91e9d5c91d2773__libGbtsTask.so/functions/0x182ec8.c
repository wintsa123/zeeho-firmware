// 功能：功能未能确认；可见对 CsrBtPortParDefault、CsrBtUtilRfcConCancel 的调用。
// 名称：CsrBtSppXStateSppCancelConnectReqHandler
// 地址：0x182ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppXStateSppCancelConnectReqHandler(int param_1)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  int local_1c;

  *(undefined1 *)(param_1 + 0x9e) = 1;
  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 0xe) == '\0') {
    CsrBtPortParDefault(&local_28);
    if (*(short *)(param_1 + 0x22) != 0) {
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    }
    if (*(char *)(param_1 + 0x9d) == '\0') {
      FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                   local_28,uStack_24,uStack_20,6,0xe);
    }
    else if (*(char *)(param_1 + 6) == '\x01') {
      FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                   local_28,uStack_24,uStack_20,7,0xe);
      *(undefined1 *)(param_1 + 0x9d) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x9d) = 0;
    CsrBtUtilRfcConCancel(param_1,*(undefined4 *)(param_1 + 0xa4));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
