// 功能：功能未能确认；可见对 CsrBtCmScDmIoCapabilityRequestNegRes 的调用。
// 名称：CsrBtScRejectDmSmIoCapabilityRequestInd
// 地址：0x183af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRejectDmSmIoCapabilityRequestInd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if ((*(ushort *)(iVar3 + 0x18) & 8) == 0) {
    uVar2 = 0x38;
  }
  else {
    uVar2 = 0xe;
  }
  CsrBtCmScDmIoCapabilityRequestNegRes
            (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 4),
             *(undefined4 *)(iVar3 + 0x10),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
