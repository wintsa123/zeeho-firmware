// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x16a372
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<int, UIItem>::~QMap() */

QMap<int,UIItem> * __thiscall QMap<int,UIItem>::~QMap(QMap<int,UIItem> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<int,UIItem> **)(pQVar2 + 0xc) != (QMapNode<int,UIItem> *)0x0) {
      QMapNode<int,UIItem>::destroySubTree(*(QMapNode<int,UIItem> **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
