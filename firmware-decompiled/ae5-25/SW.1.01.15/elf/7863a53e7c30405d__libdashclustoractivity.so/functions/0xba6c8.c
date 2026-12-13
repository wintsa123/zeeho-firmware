// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xba6c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::~QList() */

QList<QPoint> * __thiscall QList<QPoint>::~QList(QList<QPoint> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000ba26e(*(undefined4 *)this);
  }
  return this;
}
