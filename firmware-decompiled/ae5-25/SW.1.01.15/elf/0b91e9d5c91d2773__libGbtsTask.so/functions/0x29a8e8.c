// 功能：功能未能确认；可见对 CsrMutexLock、CsrMutexUnlock 的调用。
// 名称：CsrSchedBgintUnreg
// 地址：0x29a8e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029a8d4) */

void CsrSchedBgintUnreg(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (0xf < param_1) {
    return;
  }
  CsrMutexLock(DAT_00485c24 + 0x2304);
  iVar3 = DAT_00485c24 + param_1 * 0x14;
  iVar2 = DAT_00485c24 + 0x2304;
  *(undefined4 *)(iVar3 + 0x21d0) = 0x29a1b9;
  *(int *)(iVar3 + 0x21d4) = iVar3 + 0x21d0;
  CsrMutexUnlock(iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (0xf < param_1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Invalid CsrSchedBgint");
  }
  iVar1 = param_1 * 0x14 + DAT_00485c24;
  CsrEventSet(*(undefined4 *)(iVar1 + 0x21c8),*(undefined4 *)(iVar1 + 0x21cc));
  return;
}
