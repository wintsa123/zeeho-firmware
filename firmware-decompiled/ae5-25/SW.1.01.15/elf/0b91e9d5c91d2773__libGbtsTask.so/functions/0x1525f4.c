// 功能：功能未能确认；可见对 ObexUtilGetContinueRequest、CsrBtPacPullvCardEntryCfmSend 的调用。
// 名称：CsrBtPacPullvCardEntryResHandler
// 地址：0x1525f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullvCardEntryResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (*(char *)(param_2 + 2) == '\0') {
      uVar2 = 0xff;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x15) = uVar2;
    ObexUtilGetContinueRequest(*(undefined4 *)(param_1 + 4));
    return;
  }
  CsrBtPacPullvCardEntryCfmSend(param_1,0x20);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
