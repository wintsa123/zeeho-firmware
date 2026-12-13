// 功能：通过过程链接表转发对 QList::removeFirst 的调用。
// 名称：removeFirst
// 地址：0x2f058
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::removeFirst(QList<QString> *this)

{
  removeFirst(this);
  return;
}
