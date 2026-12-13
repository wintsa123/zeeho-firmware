// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x119e18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::~QList() */

QList<BtPhonebookRecord> * __thiscall
QList<BtPhonebookRecord>::~QList(QList<BtPhonebookRecord> *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar3 = *(Data **)this;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,300);
      }
    }
    QListData::dispose(pDVar3);
  }
  return this;
}
