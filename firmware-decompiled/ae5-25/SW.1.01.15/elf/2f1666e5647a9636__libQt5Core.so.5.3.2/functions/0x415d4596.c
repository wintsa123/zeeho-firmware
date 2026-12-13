// 功能：功能未能确认；函数体调用了 FUN_415d44a0、FUN_415d8928。
// 名称：namespaceDeclarations
// 地址：0x415d4596
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::namespaceDeclarations() const */

void QXmlStreamReader::namespaceDeclarations(void)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  if ((*(int *)(*(int *)(iVar1 + 0xdc) + 4) == 0) && (*(int *)(iVar1 + 0x7c) == 4)) {
    FUN_415d44a0(iVar1);
  }
  FUN_415d8928();
  return;
}
