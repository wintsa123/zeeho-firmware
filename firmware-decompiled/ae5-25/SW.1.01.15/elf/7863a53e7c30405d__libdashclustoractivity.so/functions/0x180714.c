// 功能：析构 TestReflect 对象。
// 名称：~TestReflect
// 地址：0x180714
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TestReflect::~TestReflect() */

TestReflect * __thiscall TestReflect::~TestReflect(TestReflect *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ab8c;
  *(undefined **)(this + 8) = &DAT_0212ac5c;
  QString::~QString((QString *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
