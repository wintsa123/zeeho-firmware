// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x26810
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<BtPhonebookRecord>::append(QList<BtPhonebookRecord> *this,BtPhonebookRecord *param_1)

{
  append(this,param_1);
  return;
}
