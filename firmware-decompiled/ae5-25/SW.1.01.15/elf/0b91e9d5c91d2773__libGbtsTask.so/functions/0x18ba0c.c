// 功能：功能未能确认；可见对 CsrBtCmScDmAuthoriseRes、CsrBtScResetInstData 的调用。
// 名称：CsrBtCmScDmAuthoriseResSimpleInclInstReset
// 地址：0x18ba0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmAuthoriseResSimpleInclInstReset(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmScDmAuthoriseRes
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
             *(undefined1 *)(param_1 + 0x40),param_2,*(undefined2 *)(param_1 + 0x3c),
             *(undefined2 *)(param_1 + 0x3e),*(undefined1 *)(param_1 + 0x50));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}
