// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0xa4894
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<_BTAddr>::append(QList<_BTAddr> *this,_BTAddr *param_1)

{
  append(this,param_1);
  return;
}
