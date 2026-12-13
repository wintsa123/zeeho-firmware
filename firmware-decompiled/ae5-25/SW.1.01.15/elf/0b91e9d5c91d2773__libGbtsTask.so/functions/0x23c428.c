// 功能：功能未能确认；可见对 CsrCharStringSerLen 的调用。
// 名称：CsrBtOpcAuthenticateResSizeof
// 地址：0x23c428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcAuthenticateResSizeof(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  iVar6 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    uVar2 = *(ushort *)(param_1 + 0x10);
    uVar3 = *(ushort *)(param_1 + 0x18);
    iVar6 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x20));
    iVar6 = iVar6 + (uint)uVar3 + (uint)uVar1 + (uint)uVar2 + 0x24 + iVar5;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
