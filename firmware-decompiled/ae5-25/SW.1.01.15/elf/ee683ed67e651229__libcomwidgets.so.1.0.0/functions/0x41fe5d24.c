// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x41fe5d24
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<int>::append(QList<int> *this,int *param_1)

{
  append(this,param_1);
  return;
}
