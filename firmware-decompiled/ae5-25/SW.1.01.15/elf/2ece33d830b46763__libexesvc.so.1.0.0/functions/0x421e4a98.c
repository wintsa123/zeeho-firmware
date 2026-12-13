// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x421e4a98
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<spappframework::_ModuleInfo>::~QList(QList<spappframework::_ModuleInfo> *this)

{
  ~QList(this);
  return;
}
