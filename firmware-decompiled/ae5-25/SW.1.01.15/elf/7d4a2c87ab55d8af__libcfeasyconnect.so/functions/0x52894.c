// 功能：析构 ActiveLable 对象。
// 名称：~ActiveLable
// 地址：0x52894
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveLable::~ActiveLable() */

ActiveLable * __thiscall ActiveLable::~ActiveLable(ActiveLable *this)

{
  *(undefined ***)this = &PTR_metaObject_000cbe50;
  *(undefined ***)(this + 8) = &PTR__ActiveLable_000cbf20;
  QLabel::~QLabel((QLabel *)this);
  return this;
}
