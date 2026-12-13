// 功能：通过过程链接表转发对 QAbstractScrollAreaPrivate::setScrollBarTransient 的调用。
// 名称：setScrollBarTransient
// 地址：0x4185e54c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractScrollAreaPrivate::setScrollBarTransient
          (QAbstractScrollAreaPrivate *this,QScrollBar *param_1,bool param_2)

{
  setScrollBarTransient(this,param_1,param_2);
  return;
}
