// 功能：析构 SetupItemWithIcon 对象。
// 名称：~SetupItemWithIcon
// 地址：0x64ed8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemWithIcon::~SetupItemWithIcon() */

SetupItemWithIcon * __thiscall SetupItemWithIcon::~SetupItemWithIcon(SetupItemWithIcon *this)

{
  ~SetupItemWithIcon(this);
  operator_delete(this,0x18);
  return this;
}
