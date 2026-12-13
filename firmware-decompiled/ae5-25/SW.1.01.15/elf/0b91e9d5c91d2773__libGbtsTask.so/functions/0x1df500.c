// 功能：功能未能确认；可见对 CsrUtf8StringSerLen 的调用。
// 名称：CsrBtCmReadRemoteNameIndSizeof
// 地址：0x1df500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadRemoteNameIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar2 = iVar2 + 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
