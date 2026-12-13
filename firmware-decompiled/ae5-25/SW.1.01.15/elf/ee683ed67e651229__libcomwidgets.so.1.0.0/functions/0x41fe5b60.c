// 功能：通过过程链接表转发对 QList::operator[] 的调用。
// 名称：operator[]
// 地址：0x41fe5b60
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QPointF>::operator[](QList<QPointF> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
