// 功能：功能未能确认；可见对 CsrMutexLock、CsrMutexUnlock 的调用。
// 名称：FUN_0029a1b8
// 地址：0x29a1b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029a1b8(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrMutexLock(DAT_00485c24 + 0x2304);
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMutexUnlock(DAT_00485c24 + 0x2304);
  return;
}
