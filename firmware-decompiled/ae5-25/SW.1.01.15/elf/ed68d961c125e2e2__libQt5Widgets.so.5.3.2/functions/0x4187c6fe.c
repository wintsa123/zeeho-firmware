// 功能：QGridLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187c6fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGridLayout::setGeometry(QRect const&) */

void __thiscall QGridLayout::setGeometry(QGridLayout *this,QRect *param_1)

{
  setGeometry(this + -8,param_1);
  return;
}
