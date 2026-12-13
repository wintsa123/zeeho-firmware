// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41e9a8bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SpMaskBackground*>::~QList() */

QList<SpMaskBackground*> * __thiscall
QList<SpMaskBackground*>::~QList(QList<SpMaskBackground*> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)this);
  }
  return this;
}
