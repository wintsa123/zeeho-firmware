// 功能：功能未能确认；函数体调用了 FUN_002d54d0。
// 名称：CsrBtGattConnFsmPrivateCentralScanEnable
// 地址：0x2d7938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralScanEnable(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_002d54d0(*param_1,0x10000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
