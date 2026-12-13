// 功能：析构 HistoryBookDelegate 对象。
// 名称：~HistoryBookDelegate
// 地址：0x121ff8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* HistoryBookDelegate::~HistoryBookDelegate() */

HistoryBookDelegate * __thiscall
HistoryBookDelegate::~HistoryBookDelegate(HistoryBookDelegate *this)

{
  ~HistoryBookDelegate(this);
  operator_delete(this,0x38);
  return this;
}
