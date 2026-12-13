// 功能：功能未能确认；可见对 CsrBtScHasOobDataFor 的调用。
// 名称：CsrBtScUpdateAssocModel
// 地址：0x18bb34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScUpdateAssocModel(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0x194) != '\0') ||
     (iVar2 = CsrBtScHasOobDataFor(param_1,param_1 + 0x48,*(undefined1 *)(param_1 + 0x50),param_2),
     iVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x2d) = 9;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
