// 功能：通过过程链接表转发对 QList::reserve 的调用。
// 名称：reserve
// 地址：0x602a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::reserve(QList<QString> *this,int param_1)

{
  reserve(this,param_1);
  return;
}
