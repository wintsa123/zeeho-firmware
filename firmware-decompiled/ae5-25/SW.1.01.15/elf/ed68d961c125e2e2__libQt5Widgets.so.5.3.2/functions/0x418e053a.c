// 功能：功能未能确认；可见对 QTextFormat、QTextCursor 的调用。
// 名称：FUN_418e053a
// 地址：0x418e053a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e053a(int param_1)

{
  int iVar1;
  int iVar2;
  QTextCursor *this;
  QArrayData *pQVar3;

  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    pQVar3 = *(QArrayData **)(param_1 + 0x1c);
    iVar2 = *(int *)(pQVar3 + 0xc);
    iVar1 = *(int *)(pQVar3 + 4);
    for (this = (QTextCursor *)(pQVar3 + iVar2);
        this != (QTextCursor *)(pQVar3 + iVar1 * 0xc + iVar2); this = this + 0xc) {
      QTextFormat::~QTextFormat((QTextFormat *)(this + 4));
      QTextCursor::~QTextCursor(this);
    }
    QArrayData::deallocate(pQVar3,0xc,4);
  }
  QPalette::~QPalette((QPalette *)(param_1 + 4));
  return param_1;
}
