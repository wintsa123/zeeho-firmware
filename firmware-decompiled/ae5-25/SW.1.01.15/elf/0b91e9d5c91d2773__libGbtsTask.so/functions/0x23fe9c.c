// 功能：功能未能确认；可见对 CsrCharStringSerLen 的调用。
// 名称：CsrBtPacAuthenticateResSizeof
// 地址：0x23fe9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAuthenticateResSizeof(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar3 = iVar3 + uVar1 + 0x10;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
