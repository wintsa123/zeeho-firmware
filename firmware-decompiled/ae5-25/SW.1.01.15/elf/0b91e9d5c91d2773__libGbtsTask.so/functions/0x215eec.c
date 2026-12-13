// 功能：功能未能确认；可见释放内存的操作。
// 名称：namePartFree
// 地址：0x215eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void namePartFree(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)(param_1 + -4);
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) break;
    CsrPmemFree();
  } while (piVar2 != (int *)(param_1 + 0x1c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
