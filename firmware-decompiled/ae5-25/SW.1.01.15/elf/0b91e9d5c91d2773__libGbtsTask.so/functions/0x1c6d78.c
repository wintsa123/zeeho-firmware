// 功能：功能未能确认；可见对 CsrUtf8StringSerLen 的调用。
// 名称：CsrBtAvrcpTgMpRegisterReqSizeof
// 地址：0x1c6d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpTgMpRegisterReqSizeof(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xc);
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x2c));
    iVar3 = iVar3 + uVar1 + 0x30;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
