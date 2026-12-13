// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrMsgConvDeinit
// 地址：0x2b6b84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvDeinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_00485c2c != (int *)0x0) {
    iVar2 = *DAT_00485c2c;
    while (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
      CsrPmemFree();
    }
    CsrPmemFree(DAT_00485c2c);
    DAT_00485c2c = (int *)0x0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
