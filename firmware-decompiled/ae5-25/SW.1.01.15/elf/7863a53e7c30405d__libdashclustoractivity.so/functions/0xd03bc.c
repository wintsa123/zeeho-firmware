// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xd03bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem> >::~QList() */

QList<QSharedPointer<ClipQGraphicsTextItem>> * __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000d039a(*(undefined4 *)this);
  }
  return this;
}
