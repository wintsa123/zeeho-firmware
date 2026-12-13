// 功能：功能未能确认。
// 名称：CsrBtScSetIoCapabilityReqHandler
// 地址：0x1893a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetIoCapabilityReqHandler(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 2);
  if ((bVar1 < 5) &&
     (*(byte *)(param_1 + 0x104) = bVar1, (int)((uint)*(ushort *)(param_1 + 0x172) << 0x1a) < 0)) {
    *(byte *)(param_1 + 0x104) = bVar1 | 0x80;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
