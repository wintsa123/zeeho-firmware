// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0xa5c9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<_BTAddr>::detach(QList<_BTAddr> *this)

{
  detach(this);
  return;
}
