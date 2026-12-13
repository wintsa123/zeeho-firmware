// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0x421e4dbc
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::detach(QList<QString> *this)

{
  detach(this);
  return;
}
