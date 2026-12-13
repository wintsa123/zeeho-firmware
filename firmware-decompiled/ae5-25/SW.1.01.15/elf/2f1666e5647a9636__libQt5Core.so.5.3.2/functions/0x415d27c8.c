// 功能：功能未能确认；可见对 QXmlStreamEntityDeclaration、QArrayData::deallocate 的调用。
// 名称：FUN_415d27c8
// 地址：0x415d27c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d27c8(QArrayData *param_1)

{
  QXmlStreamEntityDeclaration *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QXmlStreamEntityDeclaration *)(param_1 + iVar1);
      this != (QXmlStreamEntityDeclaration *)(param_1 + iVar1 + iVar2 * 0x40); this = this + 0x40) {
    QXmlStreamEntityDeclaration::~QXmlStreamEntityDeclaration(this);
  }
  QArrayData::deallocate(param_1,0x40,4);
  return;
}
