// 功能：功能未能确认；函数体调用了 FUN_002d626c。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectUndirected
// 地址：0x2d94a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectUndirected(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_002d626c(param_2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
