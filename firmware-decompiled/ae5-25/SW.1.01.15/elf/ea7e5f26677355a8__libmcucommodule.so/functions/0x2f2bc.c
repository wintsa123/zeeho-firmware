// 功能：通过过程链接表转发对 QList::removeAt 的调用。
// 名称：removeAt
// 地址：0x2f2bc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DIALOG_INFO>::removeAt(QList<DIALOG_INFO> *this,int param_1)

{
  removeAt(this,param_1);
  return;
}
