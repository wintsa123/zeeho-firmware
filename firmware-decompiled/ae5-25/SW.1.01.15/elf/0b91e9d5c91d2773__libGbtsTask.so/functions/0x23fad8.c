// 功能：功能未能确认；可见对 CsrConverterUcs2ByteStrLen 的调用。
// 名称：CsrBtPacPullVcardListReqSizeof
// 地址：0x23fad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullVcardListReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_1 + 4));
    iVar2 = iVar2 + *(ushort *)(param_1 + 0x10) + 0x26;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
