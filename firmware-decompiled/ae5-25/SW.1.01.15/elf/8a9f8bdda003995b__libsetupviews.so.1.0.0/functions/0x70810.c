// 功能：析构 SetupFilter 对象。
// 名称：~SetupFilter
// 地址：0x70810
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilter::~SetupFilter() */

SetupFilter * __thiscall SetupFilter::~SetupFilter(SetupFilter *this)

{
  ~SetupFilter(this);
  operator_delete(this,0x18);
  return this;
}
