// 功能：析构 BoardTopBar 对象。
// 名称：~BoardTopBar
// 地址：0x186ccc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::~BoardTopBar() */

BoardTopBar * __thiscall BoardTopBar::~BoardTopBar(BoardTopBar *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  *(undefined ***)this = &PTR_metaObject_02130124;
  *(undefined **)(this + 8) = &DAT_02130210;
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x24));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x24);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,0xc);
      }
    }
    QListData::dispose(pDVar3);
  }
  QMap<int,UIItem>::~QMap((QMap<int,UIItem> *)(this + 0x20));
  QGraphicsView::~QGraphicsView((QGraphicsView *)this);
  return this;
}
