// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x44 处的操作。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectedDirected
// 地址：0x2d9770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectedDirected(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  *(undefined2 *)(param_2 + 0x44) = 0;
  iVar1 = __stack_chk_guard;
  FUN_002d62e4(uVar2,param_1);
  FUN_002d5d20(uVar2,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
