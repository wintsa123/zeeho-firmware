// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、CsrBtScDbReadFirst 的调用。
// 名称：CsrBtScDmHciDeleteStoredLinkKeyCompletePendingS
// 地址：0x186708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmHciDeleteStoredLinkKeyCompletePendingS(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_72;
  int local_1c;

  puVar2 = (undefined4 *)(param_1 + 0x48);
  local_1c = __stack_chk_guard;
  iVar1 = CsrBtBdAddrEqZero(puVar2);
  if ((iVar1 == 0) || (iVar1 = CsrBtScDbReadFirst(&local_d8), iVar1 == 0)) {
    CsrBtCmScDmRemoveDeviceReq
              (*puVar2,*(undefined4 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x50));
    CsrBtScDbRemove(puVar2);
  }
  else {
    CsrBtCmScDmRemoveDeviceReq(local_d8,uStack_d4,local_72);
    CsrBtScScDbClose();
    CsrBtScDbRemove(&local_d8);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
