// 功能：析构 SetupGnUserUpdate 对象。
// 名称：~SetupGnUserUpdate
// 地址：0x6e1bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdate::~SetupGnUserUpdate() */

SetupGnUserUpdate * __thiscall SetupGnUserUpdate::~SetupGnUserUpdate(SetupGnUserUpdate *this)

{
  ~SetupGnUserUpdate(this);
  operator_delete(this,0x14);
  return this;
}
