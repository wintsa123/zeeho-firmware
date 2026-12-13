// 功能：构造 QBasicDrag 对象。
// 名称：QBasicDrag
// 地址：0x41added0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::QBasicDrag() */

QBasicDrag * __thiscall QBasicDrag::QBasicDrag(QBasicDrag *this)

{
  QPlatformDrag::QPlatformDrag((QPlatformDrag *)this);
  QObject::QObject((QObject *)(this + 8),(QObject *)0x0);
  *(undefined **)this = &DAT_41bf0f48;
  *(undefined ***)(this + 8) = &PTR_metaObject_41bf0f7c;
  this[0x10] = (QBasicDrag)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (QBasicDrag)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}
