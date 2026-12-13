// 功能：析构 SetupItemDelegate 对象。
// 名称：~SetupItemDelegate
// 地址：0xa3c88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemDelegate::~SetupItemDelegate() */

SetupItemDelegate * __thiscall SetupItemDelegate::~SetupItemDelegate(SetupItemDelegate *this)

{
  ~SetupItemDelegate(this);
  operator_delete(this,0x10);
  return this;
}
