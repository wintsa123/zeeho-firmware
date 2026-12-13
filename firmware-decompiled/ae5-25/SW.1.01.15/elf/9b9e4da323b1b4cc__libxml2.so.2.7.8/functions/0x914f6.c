// 功能：功能未能确认。
// 名称：xmlTextReaderIsNamespaceDecl
// 地址：0x914f6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderIsNamespaceDecl(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = *(int *)(param_1 + 0x40);
  }
  return (uint)(*(int *)(iVar1 + 4) == 0x12);
}
