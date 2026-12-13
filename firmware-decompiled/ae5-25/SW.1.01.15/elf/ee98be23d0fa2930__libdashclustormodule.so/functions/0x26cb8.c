// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0x26cb8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<BtPhonebookRecord>::detach(QList<BtPhonebookRecord> *this)

{
  detach(this);
  return;
}
