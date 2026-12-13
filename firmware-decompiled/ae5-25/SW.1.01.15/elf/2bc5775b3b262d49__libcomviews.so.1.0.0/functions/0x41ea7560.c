// 功能：析构 LogLoadHelper 对象。
// 名称：~LogLoadHelper
// 地址：0x41ea7560
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::~LogLoadHelper() */

LogLoadHelper * __thiscall LogLoadHelper::~LogLoadHelper(LogLoadHelper *this)

{
  ~LogLoadHelper(this);
  operator_delete(this,0xc);
  return this;
}
