// 功能：功能未能确认；可见对 CsrMsgConvFind 的调用。
// 名称：CsrMsgConvFindEntry
// 地址：0x2b6a14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvFindEntry(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMsgConvFind();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_002b672c(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
