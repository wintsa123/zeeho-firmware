// 功能：功能未能确认；可见对 CsrBtGattConnFsmAttConnectInitiating 的调用。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectInitiating
// 地址：0x2d95c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectInitiating(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  CsrBtGattConnFsmAttConnectInitiating();
  FUN_002d54d0(uVar2,0x10000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
