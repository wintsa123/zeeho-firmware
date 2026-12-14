// 功能：实现 namespaceDeclarations：处理相关业务逻辑；调用 QXmlStreamReader::namespaceDeclarations、FUN_415d44a0、FUN_415d8928，根据条件分支处理，读写参数对象字段，返回处理结果。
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
