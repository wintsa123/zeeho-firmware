// 功能：功能未能确认；可见对 CsrUtf16StrLen 的调用。
// 名称：CsrUtf16StringSerLen
// 地址：0x2b71e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StringSerLen(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = CsrUtf16StrLen();
    iVar2 = (iVar2 + 3) * 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
