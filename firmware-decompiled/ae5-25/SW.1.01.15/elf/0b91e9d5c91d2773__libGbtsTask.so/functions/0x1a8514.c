// 功能：功能未能确认；函数体调用了 FUN_001a7ab4。
// 名称：CsrBtCmPropagateEncryptIndStatusEvents
// 地址：0x1a8514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateEncryptIndStatusEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001a7ab4(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
               *(undefined1 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x10),
               *(undefined2 *)(param_3 + 0x16),0,0xc);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
