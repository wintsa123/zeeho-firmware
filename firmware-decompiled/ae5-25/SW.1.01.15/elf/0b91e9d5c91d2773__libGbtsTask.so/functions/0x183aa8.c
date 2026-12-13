// 功能：功能未能确认；可见对 CsrBtCmScDmAuthoriseRes 的调用。
// 名称：CsrBtScRejectDmSmAuthoriseInd
// 地址：0x183aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRejectDmSmAuthoriseInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  CsrBtCmScDmAuthoriseRes
            (*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
             *(undefined1 *)(iVar2 + 0x14),0,*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4),
             *(undefined1 *)(iVar2 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
