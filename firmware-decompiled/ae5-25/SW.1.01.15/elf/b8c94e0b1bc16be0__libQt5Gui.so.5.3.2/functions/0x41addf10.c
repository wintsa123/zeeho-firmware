// 功能：析构 QBasicDrag 对象。
// 名称：~QBasicDrag
// 地址：0x41addf10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::~QBasicDrag() */

QBasicDrag * __thiscall QBasicDrag::~QBasicDrag(QBasicDrag *this)

{
  *(undefined **)this = &DAT_41bf0f48;
  *(undefined ***)(this + 8) = &PTR_metaObject_41bf0f7c;
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x10))();
  }
  QObject::~QObject((QObject *)(this + 8));
  QPlatformDrag::~QPlatformDrag((QPlatformDrag *)this);
  return this;
}
