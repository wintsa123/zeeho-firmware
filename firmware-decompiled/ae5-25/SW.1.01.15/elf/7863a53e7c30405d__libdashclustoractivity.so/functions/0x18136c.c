// 功能：析构 ListModel 对象。
// 名称：~ListModel
// 地址：0x18136c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::~ListModel() */

ListModel * __thiscall ListModel::~ListModel(ListModel *this)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  Data *pDVar4;
  int *piVar5;
  Data *pDVar6;

  *(undefined ***)this = &PTR_metaObject_0212b5f0;
  iVar2 = QtPrivate::RefCount::deref(*(RefCount **)(this + 8));
  if (iVar2 == 0) {
    pDVar6 = *(Data **)(this + 8);
    iVar2 = *(int *)(pDVar6 + 8);
    pDVar4 = pDVar6 + *(int *)(pDVar6 + 0xc) * 4 + 0x10;
    while (pDVar6 + iVar2 * 4 + 0x10 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      pvVar3 = *(void **)pDVar4;
      if (pvVar3 != (void *)0x0) {
        piVar5 = *(int **)((int)pvVar3 + 0x28);
        if (piVar5 != (int *)0x0) {
          bVar1 = QBasicAtomicOps<4>::deref<int>(piVar5 + 1);
          if (!bVar1) {
            (*(code *)piVar5[2])(piVar5);
          }
          bVar1 = QBasicAtomicOps<4>::deref<int>(piVar5);
          if (!bVar1) {
            operator_delete(piVar5);
          }
        }
        QString::~QString((QString *)((int)pvVar3 + 0x18));
        QString::~QString((QString *)((int)pvVar3 + 0x14));
        QString::~QString((QString *)((int)pvVar3 + 0x10));
        QString::~QString((QString *)((int)pvVar3 + 0xc));
        QString::~QString((QString *)((int)pvVar3 + 8));
        QString::~QString((QString *)((int)pvVar3 + 4));
        operator_delete(pvVar3,0x2c);
      }
    }
    QListData::dispose(pDVar6);
  }
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
