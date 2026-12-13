// 功能：析构 PhoneBookListModel 对象。
// 名称：~PhoneBookListModel
// 地址：0x181a3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::~PhoneBookListModel() */

PhoneBookListModel * __thiscall PhoneBookListModel::~PhoneBookListModel(PhoneBookListModel *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  *(undefined ***)this = &PTR_metaObject_0212b9d8;
  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)(this + 0x28) + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x28));
  }
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x1c));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0x1c));
  }
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x18));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x18);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,4);
      }
    }
    QListData::dispose(pDVar3);
  }
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x14));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x14);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,4);
      }
    }
    QListData::dispose(pDVar3);
  }
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QList<QString>::~QList((QList<QString> *)(this + 0xc));
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
