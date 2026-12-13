// 功能：通过过程链接表转发对 QHash::clear 的调用。
// 名称：clear
// 地址：0xa7dac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QHash<int,int>::clear(QHash<int,int> *this)

{
  clear(this);
  return;
}
