// 功能：功能未能确认；可见释放内存的操作。
// 名称：ObexUtilPfreeDigestChallengePointer
// 地址：0x15d040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilPfreeDigestChallengePointer(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x24));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x14));
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
