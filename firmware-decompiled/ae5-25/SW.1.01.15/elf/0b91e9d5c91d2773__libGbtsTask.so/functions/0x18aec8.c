// 功能：功能未能确认；可见对 CsrBtScLeReadRemoteNameCancel 的调用。
// 名称：CsrBtScCancelUiS
// 地址：0x18aec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelUiS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x142) != '\x01') {
    if (*(char *)(param_1 + 0x142) != '\x02') goto LAB_0018aee6;
    CsrBtScLeReadRemoteNameCancel();
  }
  *(undefined1 *)(param_1 + 0x142) = 4;
LAB_0018aee6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
