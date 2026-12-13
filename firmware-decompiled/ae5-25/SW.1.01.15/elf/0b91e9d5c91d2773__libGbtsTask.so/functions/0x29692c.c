// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBccmdRemoveBootType
// 地址：0x29692c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdRemoveBootType(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    CsrPmemFree(*(undefined4 *)(iVar1 + 8));
    CsrPmemFree(iVar1);
    *param_1 = 0;
  }
  return;
}
