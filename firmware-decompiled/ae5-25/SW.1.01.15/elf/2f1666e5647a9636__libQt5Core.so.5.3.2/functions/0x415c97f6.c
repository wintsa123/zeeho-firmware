// 功能：构造 QAbstractTransitionPrivate 对象。
// 名称：QAbstractTransitionPrivate
// 地址：0x415c97f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransitionPrivate::QAbstractTransitionPrivate() */

QAbstractTransitionPrivate * __thiscall
QAbstractTransitionPrivate::QAbstractTransitionPrivate(QAbstractTransitionPrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined ***)this = &PTR_FUN_415c9c00_1_41788120;
  *(undefined1 **)(this + 0x40) = QListData::shared_null;
  *(undefined1 **)(this + 0x44) = QListData::shared_null;
  return this;
}
