// 功能：实现 CsrHciUnregisterAllHandles：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、CsrPmemFree，包含循环遍历，读写参数对象字段。
// 名称：CsrHciUnregisterAllHandles
// 地址：0x295fa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterAllHandles(int *param_1)

{
  int iVar1;
  int iVar2;

  while (iVar1 = *param_1, iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    CsrMblkDestroy(*(undefined4 *)(iVar1 + 4));
    CsrPmemFree(*param_1);
    *param_1 = iVar2;
  }
  return;
}
