// 功能：功能未能确认；可见对 SIG_ConfigParallelise 的调用。
// 名称：FUN_00272258
// 地址：0x272258
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00272258(undefined4 param_1,short *param_2,void *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(param_3,0,0x24);
  do {
    if (*param_2 == 0) break;
    iVar2 = SIG_ConfigParallelise(param_1,param_2,param_3);
  } while (iVar2 != 0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
