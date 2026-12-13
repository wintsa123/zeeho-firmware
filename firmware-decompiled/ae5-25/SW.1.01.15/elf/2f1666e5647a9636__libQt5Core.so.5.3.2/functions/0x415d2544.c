// 功能：功能未能确认；可见对 QXmlStreamNotationDeclaration、QArrayData::deallocate 的调用。
// 名称：FUN_415d2544
// 地址：0x415d2544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2544(QArrayData *param_1)

{
  QXmlStreamNotationDeclaration *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QXmlStreamNotationDeclaration *)(param_1 + iVar2);
      this != (QXmlStreamNotationDeclaration *)(param_1 + iVar1 * 0x28 + iVar2); this = this + 0x28)
  {
    QXmlStreamNotationDeclaration::~QXmlStreamNotationDeclaration(this);
  }
  QArrayData::deallocate(param_1,0x28,4);
  return;
}
