// 功能：通过过程链接表转发对 QList::clear 的调用。
// 名称：clear
// 地址：0xa65c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QList<BtPhoneHistoryRecord>::clear(void)

{
  clear();
  return;
}
