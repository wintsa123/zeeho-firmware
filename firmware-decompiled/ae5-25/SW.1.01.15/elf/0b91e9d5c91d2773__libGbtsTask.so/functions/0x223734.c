// 功能：功能未能确认；可见对 CsrCharStringSerLen 的调用。
// 名称：CsrBtHidhConnectAcceptReqSizeof
// 地址：0x223734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptReqSizeof(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;

  iVar4 = __stack_chk_guard;
  iVar5 = 0;
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x18);
    bVar2 = *(byte *)(param_1 + 0x20);
    bVar3 = *(byte *)(param_1 + 0x28);
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x2c));
    iVar5 = iVar5 + *(ushort *)(param_1 + 0x30) + 0x38 + (uint)bVar3 * 0x10 +
                    ((uint)bVar2 + (uint)bVar1) * 0x18;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
