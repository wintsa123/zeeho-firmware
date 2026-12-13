// 功能：析构 SetupRearFilter 对象。
// 名称：~SetupRearFilter
// 地址：0x9c068
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::~SetupRearFilter() */

SetupRearFilter * __thiscall SetupRearFilter::~SetupRearFilter(SetupRearFilter *this)

{
  ~SetupRearFilter(this);
  operator_delete(this,0x48);
  return this;
}
