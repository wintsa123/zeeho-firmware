// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41feb168
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPointF>::~QList() */

QList<QPointF> * __thiscall QList<QPointF>::~QList(QList<QPointF> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41feb12e(*(undefined4 *)this);
  }
  return this;
}
