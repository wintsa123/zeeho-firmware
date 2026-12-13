// 功能：通过过程链接表转发对 QAbstractScrollArea::setViewportMargins 的调用。
// 名称：setViewportMargins
// 地址：0x41864b2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractScrollArea::setViewportMargins
          (QAbstractScrollArea *this,int param_1,int param_2,int param_3,int param_4)

{
  setViewportMargins(this,param_1,param_2,param_3,param_4);
  return;
}
