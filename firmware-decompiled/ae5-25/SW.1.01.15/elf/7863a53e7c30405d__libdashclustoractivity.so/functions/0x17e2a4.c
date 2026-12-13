// 功能：析构 KeyDelegate 对象。
// 名称：~KeyDelegate
// 地址：0x17e2a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::~KeyDelegate() */

KeyDelegate * __thiscall KeyDelegate::~KeyDelegate(KeyDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_02129a30;
  QObject::~QObject((QObject *)this);
  return this;
}
