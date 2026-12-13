// 功能：通过过程链接表转发对 QList::contains 的调用。
// 名称：contains
// 地址：0x41e91fcc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::contains(QList<QString> *this,QString *param_1)

{
  contains(this,param_1);
  return;
}
