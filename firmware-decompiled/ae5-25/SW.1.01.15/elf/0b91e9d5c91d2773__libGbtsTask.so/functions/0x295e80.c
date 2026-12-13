// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrHciInitScoHandle
// 地址：0x295e80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciInitScoHandle(void)

{
  int iVar1;

  iVar1 = DAT_00485c18;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    CsrPmemFree();
  }
  DAT_00485c18 = 0;
  return;
}
