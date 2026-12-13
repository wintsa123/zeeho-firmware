// 功能：功能未能确认；函数体调用了 FUN_002d69e4、FUN_002d5d20。
// 名称：CsrBtGattConnFsmPrivatePeripheralFailInitiating
// 地址：0x2d939c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralFailInitiating(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  FUN_002d69e4(uVar2,param_2 + 0x44,param_1,6);
  FUN_002d5d20(uVar2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
