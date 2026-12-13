// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41e9d090
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPoint>::~QList() */

QList<QPoint> * __thiscall QList<QPoint>::~QList(QList<QPoint> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41e9cbba(*(undefined4 *)this);
  }
  return this;
}
