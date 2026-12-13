// 功能：通过过程链接表转发对 QList::first 的调用。
// 名称：first
// 地址：0x624f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<int>::first(void)

{
  first();
  return;
}
