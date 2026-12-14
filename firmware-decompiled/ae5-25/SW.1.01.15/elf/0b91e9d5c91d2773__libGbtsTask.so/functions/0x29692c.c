// 功能：实现 CsrBccmdRemoveBootType：清理、释放相关资源或注销对象；调用 CsrPmemFree，根据条件分支处理，读写参数对象字段。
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
