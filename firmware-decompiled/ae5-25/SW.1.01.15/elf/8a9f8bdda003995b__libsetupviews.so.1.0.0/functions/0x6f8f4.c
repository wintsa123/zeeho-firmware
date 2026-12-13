// 功能：析构 SetupDimmerLevel 对象。
// 名称：~SetupDimmerLevel
// 地址：0x6f8f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDimmerLevel::~SetupDimmerLevel() */

SetupDimmerLevel * __thiscall SetupDimmerLevel::~SetupDimmerLevel(SetupDimmerLevel *this)

{
  ~SetupDimmerLevel(this);
  operator_delete(this,0x18);
  return this;
}
