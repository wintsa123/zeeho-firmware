// 功能：功能未能确认；可见对 CsrBtScRemoveAclFromList 的调用。
// 名称：CsrBtScCmAclDisconnectIndAnyS
// 地址：0x183ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmAclDisconnectIndAnyS(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  if (ap_acl_callback != (code *)0x0) {
    (*ap_acl_callback)(iVar2 + 4);
  }
  if (ap_acl_state_callback != (code *)0x0) {
    (*ap_acl_state_callback)(iVar2 + 4,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScRemoveAclFromList(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
  return;
}
