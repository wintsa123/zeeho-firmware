// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x2daac
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DIALOG_INFO>::append(QList<DIALOG_INFO> *this,DIALOG_INFO *param_1)

{
  append(this,param_1);
  return;
}
