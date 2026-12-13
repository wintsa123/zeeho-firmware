// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x2cf6c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DIALOG_INFO>::~QList(QList<DIALOG_INFO> *this)

{
  ~QList(this);
  return;
}
