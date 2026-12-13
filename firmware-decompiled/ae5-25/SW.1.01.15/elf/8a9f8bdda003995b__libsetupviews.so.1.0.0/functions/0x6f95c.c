// 功能：析构 SetupDimmer 对象。
// 名称：~SetupDimmer
// 地址：0x6f95c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDimmer::~SetupDimmer() */

SetupDimmer * __thiscall SetupDimmer::~SetupDimmer(SetupDimmer *this)

{
  ~SetupDimmer(this);
  operator_delete(this,0x14);
  return this;
}
