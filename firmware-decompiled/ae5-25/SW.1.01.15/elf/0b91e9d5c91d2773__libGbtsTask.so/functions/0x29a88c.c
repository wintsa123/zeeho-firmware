// 功能：功能未能确认；可见对 CsrPanic、CsrEventSet 的调用。
// 名称：CsrSchedBgintSet
// 地址：0x29a88c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029a8d4) */

void CsrSchedBgintSet(uint param_1)

{
  int iVar1;

  if (0xf < param_1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Invalid CsrSchedBgint");
  }
  iVar1 = param_1 * 0x14 + DAT_00485c24;
  CsrEventSet(*(undefined4 *)(iVar1 + 0x21c8),*(undefined4 *)(iVar1 + 0x21cc));
  return;
}
