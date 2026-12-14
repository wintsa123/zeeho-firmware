// 功能：实现 CsrBtScRejectDmSmIoCapabilityRequestInd：处理相关业务逻辑；调用 CsrBtCmScDmIoCapabilityRequestNegRes、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
