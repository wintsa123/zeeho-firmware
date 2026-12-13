// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xba758
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::~QList() */

QList<DIALOG_INFO> * __thiscall QList<DIALOG_INFO>::~QList(QList<DIALOG_INFO> *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  QString *this_00;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar3 = *(Data **)this;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this_00 = *(QString **)pDVar2;
      if (this_00 != (QString *)0x0) {
        QString::~QString(this_00);
        operator_delete(this_00,0x1c);
      }
    }
    QListData::dispose(pDVar3);
  }
  return this;
}
