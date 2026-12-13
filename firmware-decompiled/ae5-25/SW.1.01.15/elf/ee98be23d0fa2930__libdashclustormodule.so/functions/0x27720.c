// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x27720
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<BtPhoneHistoryRecord>::~QList(QList<BtPhoneHistoryRecord> *this)

{
  ~QList(this);
  return;
}
