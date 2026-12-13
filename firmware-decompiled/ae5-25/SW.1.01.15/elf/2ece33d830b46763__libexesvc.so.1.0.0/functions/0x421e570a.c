// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x421e570a
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::ActivityInfo_>::~QList() */

QList<spappframework::ActivityInfo_> * __thiscall
QList<spappframework::ActivityInfo_>::~QList(QList<spappframework::ActivityInfo_> *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  ActivityInfo_ *this_00;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar3 = *(Data **)this;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this_00 = *(ActivityInfo_ **)pDVar2;
      if (this_00 != (ActivityInfo_ *)0x0) {
        spappframework::ActivityInfo_::~ActivityInfo_(this_00);
        operator_delete(this_00,0xc);
      }
    }
    QListData::dispose(pDVar3);
  }
  return this;
}
