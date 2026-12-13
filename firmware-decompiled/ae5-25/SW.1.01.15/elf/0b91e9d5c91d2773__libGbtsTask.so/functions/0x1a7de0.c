// 功能：功能未能确认；函数体调用了 FUN_001a784c。
// 名称：CsrBtCmPropgateSyncDiscCfmEvents
// 地址：0x1a7de0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateSyncDiscCfmEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_3 + 8) == '\0') {
    FUN_001a784c(param_2,0,0xc,*(undefined2 *)(param_3 + 6),*(undefined4 *)(param_3 + 0xc),
                 *(undefined4 *)(param_3 + 0x10),0x1f);
  }
  else {
    FUN_001a784c(param_2,*(char *)(param_3 + 8),0,*(undefined2 *)(param_3 + 6),
                 *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),0x1f);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
