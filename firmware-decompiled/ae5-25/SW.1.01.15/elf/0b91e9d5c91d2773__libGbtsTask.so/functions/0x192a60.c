// 功能：功能未能确认；可见对 CsrBtSdGattDbDeallocateInstance、CsrPmemFree 的调用。
// 名称：CsrBtSdUtilDeviceInfoDeinit
// 地址：0x192a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDeviceInfoDeinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtSdGattDbDeallocateInstance(*(undefined4 *)(param_1 + 0xc4));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0xd0));
  return;
}
