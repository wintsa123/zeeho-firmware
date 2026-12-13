// 功能：功能未能确认；可见对 QXmlStreamAttribute、QArrayData::deallocate 的调用。
// 名称：FUN_415d21e4
// 地址：0x415d21e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d21e4(QArrayData *param_1)

{
  QXmlStreamAttribute *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QXmlStreamAttribute *)(param_1 + iVar2);
      this != (QXmlStreamAttribute *)(param_1 + iVar1 * 0x38 + iVar2); this = this + 0x38) {
    QXmlStreamAttribute::~QXmlStreamAttribute(this);
  }
  QArrayData::deallocate(param_1,0x38,4);
  return;
}
