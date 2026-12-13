// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x421e4c28
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<spappframework::ActivityInfo_>::~QList(QList<spappframework::ActivityInfo_> *this)

{
  ~QList(this);
  return;
}
