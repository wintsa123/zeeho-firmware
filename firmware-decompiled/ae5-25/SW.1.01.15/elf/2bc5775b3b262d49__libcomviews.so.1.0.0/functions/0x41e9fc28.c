// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41e9fc28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QImage>::~QList() */

QList<QImage> * __thiscall QList<QImage>::~QList(QList<QImage> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41e9ef54(*(undefined4 *)this);
  }
  return this;
}
