// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x18208
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::~QMap() */

QMap<QString,QVariant> * __thiscall QMap<QString,QVariant>::~QMap(QMap<QString,QVariant> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<QString,QVariant> **)(pQVar2 + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
      QMapNode<QString,QVariant>::destroySubTree(*(QMapNode<QString,QVariant> **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
