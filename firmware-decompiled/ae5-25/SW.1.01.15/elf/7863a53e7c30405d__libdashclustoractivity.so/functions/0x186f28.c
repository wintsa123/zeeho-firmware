// 功能：析构 SetMessageBox 对象。
// 名称：~SetMessageBox
// 地址：0x186f28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::~SetMessageBox() */

SetMessageBox * __thiscall SetMessageBox::~SetMessageBox(SetMessageBox *this)

{
  *(undefined ***)this = &PTR_metaObject_021309c8;
  QObject::~QObject((QObject *)this);
  return this;
}
