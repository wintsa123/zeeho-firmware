// 功能：功能未能确认；可见对 CsrMsgConvFind 的调用。
// 名称：CsrMsgConvCustomLookupRegister
// 地址：0x2b6ab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvCustomLookupRegister(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMsgConvFind();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
