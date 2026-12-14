// 功能：实现 CsrHciInitScoHandle：解析输入并执行相应处理流程；调用 CsrPmemFree，操作全局量 DAT_00485c18，包含循环遍历。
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
