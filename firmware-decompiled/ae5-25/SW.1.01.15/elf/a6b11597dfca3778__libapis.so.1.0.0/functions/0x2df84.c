// 功能：通过过程链接表转发对 QList::last 的调用。
// 名称：last
// 地址：0x2df84
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::last(QList<QString> *this)

{
  last(this);
  return;
}
