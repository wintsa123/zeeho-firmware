// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtFreeXmlTree
// 地址：0x1626f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFreeXmlTree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xf4);
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
