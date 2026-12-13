// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtScDmSaveMessage 的调用。
// 名称：CsrBtScSmIoCapabilityResponseIndLocalBondingS
// 地址：0x184468
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityResponseIndLocalBondingS(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20);
  if (((*(char *)(param_1 + 0x141) == '\x02') ||
      (iVar3 = CsrBtBdAddrEq(param_1 + 0x48,iVar4 + 8), iVar3 == 0)) ||
     (*(char *)(param_1 + 0x50) != *(char *)(iVar4 + 4))) {
LAB_0018449a:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x143);
    if (cVar1 != '\x03') {
      if (cVar1 == '\x06') {
        if (iVar2 == __stack_chk_guard) {
          CsrBtScDmSaveMessage(param_1);
          return;
        }
        goto LAB_001844de;
      }
      if (cVar1 != '\x01') goto LAB_0018449a;
    }
    if (iVar2 == __stack_chk_guard) {
      CsrBtScSmIoCapabilityResponseIndBondingS(param_1);
      return;
    }
  }
LAB_001844de:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
