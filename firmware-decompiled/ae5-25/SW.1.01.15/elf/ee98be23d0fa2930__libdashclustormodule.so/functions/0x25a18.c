// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x25a18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<BtPhonebookRecord>::~QList(QList<BtPhonebookRecord> *this)

{
  ~QList(this);
  return;
}
