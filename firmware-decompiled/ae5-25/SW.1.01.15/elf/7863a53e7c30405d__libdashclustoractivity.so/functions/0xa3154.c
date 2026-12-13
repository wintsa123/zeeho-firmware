// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0xa3154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<_BtBondedDeviceInfo>::~QList(QList<_BtBondedDeviceInfo> *this)

{
  ~QList(this);
  return;
}
