// 功能：功能未能确认；可见对 QXmlStreamNamespaceDeclaration、QArrayData::deallocate 的调用。
// 名称：FUN_415d2690
// 地址：0x415d2690
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2690(QArrayData *param_1)

{
  QXmlStreamNamespaceDeclaration *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QXmlStreamNamespaceDeclaration *)(param_1 + iVar2);
      this != (QXmlStreamNamespaceDeclaration *)(param_1 + iVar1 * 0x1c + iVar2); this = this + 0x1c
      ) {
    QXmlStreamNamespaceDeclaration::~QXmlStreamNamespaceDeclaration(this);
  }
  QArrayData::deallocate(param_1,0x1c,4);
  return;
}
