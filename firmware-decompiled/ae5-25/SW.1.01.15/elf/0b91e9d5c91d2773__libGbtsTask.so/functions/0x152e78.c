// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtMapcSelectMasInstanceIndPrimFree
// 地址：0x152e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSelectMasInstanceIndPrimFree(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 4));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
