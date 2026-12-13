// 功能：QXmlStreamReader：添加 ExtraNamespaceDeclarations。
// 名称：addExtraNamespaceDeclarations
// 地址：0x415d2f3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::addExtraNamespaceDeclarations(QVector<QXmlStreamNamespaceDeclaration> const&)
    */

void __thiscall
QXmlStreamReader::addExtraNamespaceDeclarations(QXmlStreamReader *this,QVector *param_1)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar1 = *(int *)param_1, iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
    addExtraNamespaceDeclaration
              (this,(QXmlStreamNamespaceDeclaration *)(iVar1 + iVar2 * 0x1c + *(int *)(iVar1 + 0xc))
              );
  }
  return;
}
