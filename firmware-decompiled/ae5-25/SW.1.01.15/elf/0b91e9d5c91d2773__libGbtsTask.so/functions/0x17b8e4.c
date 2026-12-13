// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfCommonAtCmdPrimReqHandler 的调用。
// 名称：CsrBtHfXStateHfCommonAtCmdReqHandler
// 地址：0x17b8e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfCommonAtCmdReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar3 + 4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar2 + 0x88) == 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtHfCommonAtCmdPrimReqHandler(param_1,iVar3);
        return;
      }
      goto LAB_0017b94c;
    }
    CsrMessageQueuePush(*(int *)(iVar2 + 0x84) + 4,0x10e,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017b94c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
