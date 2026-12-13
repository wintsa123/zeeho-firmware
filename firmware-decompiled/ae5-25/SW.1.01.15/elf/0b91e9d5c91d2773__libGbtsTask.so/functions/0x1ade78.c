// 功能：功能未能确认；可见对 returnNumOfAclConnection 的调用。
// 名称：CsrBtCmEnableMSSwitchParameter
// 地址：0x1ade78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEnableMSSwitchParameter(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x590) == '\0') {
    uVar3 = returnNumOfAclConnection();
    bVar2 = uVar3 < 2;
  }
  else {
    bVar2 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
