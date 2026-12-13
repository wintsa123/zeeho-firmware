// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xe2860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPointF>::~QList() */

QList<QPointF> * __thiscall QList<QPointF>::~QList(QList<QPointF> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000e0b12(*(undefined4 *)this);
  }
  return this;
}
