// 功能：功能未能确认；函数体调用了 FUN_002d6870、FUN_002d5b8c。
// 名称：CsrBtGattConnFsmPrivateCentralFailInitiating
// 地址：0x2d78f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralFailInitiating(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  FUN_002d6870(uVar2,param_2 + 0x44,param_1);
  FUN_002d5b8c(uVar2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
