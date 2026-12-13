// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x5064a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::~QList() */

QList<QTouchEvent::TouchPoint> * __thiscall
QList<QTouchEvent::TouchPoint>::~QList(QList<QTouchEvent::TouchPoint> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0005023c(*(undefined4 *)this);
  }
  return this;
}
