// 功能：通过过程链接表转发对 QList::insert 的调用。
// 名称：insert
// 地址：0x41fe539c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QPixmap>::insert(QList<QPixmap> *this,int param_1,QPixmap *param_2)

{
  insert(this,param_1,param_2);
  return;
}
