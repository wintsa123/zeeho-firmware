// 功能：功能未能确认；可见对 CID_DisconnectCleanup、CH_StandardClose 的调用。
// 名称：CID_FsmDestroyCid
// 地址：0x26ec0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDestroyCid(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  if (*(char *)(param_1 + 0x30) == '\0') {
    CH_StandardClose(*(undefined4 *)(param_1 + 4));
  }
  CH_RemoveCidcb(*(undefined4 *)(param_1 + 4),param_1);
  CIDME_FreeCidcb(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
