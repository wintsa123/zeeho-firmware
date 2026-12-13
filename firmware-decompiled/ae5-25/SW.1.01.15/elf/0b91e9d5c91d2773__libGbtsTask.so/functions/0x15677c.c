// 功能：功能未能确认；可见对 ObexUtilGetContinueRequest 的调用。
// 名称：CsrBtMapcGetConversationListingResHandler
// 地址：0x15677c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetConversationListingResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_2 + 2) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  ObexUtilGetContinueRequest(*(undefined4 *)(param_1 + 0x28));
  return;
}
