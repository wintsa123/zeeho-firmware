// 功能：SetupFilterArea：设置 DisplayLabels。
// 名称：setDisplayLabels
// 地址：0x8fab6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setDisplayLabels(QLabel*, QLabel*) */

void __thiscall
SetupFilterArea::setDisplayLabels(SetupFilterArea *this,QLabel *param_1,QLabel *param_2)

{
  *(QLabel **)(this + 0x28) = param_1;
  *(QLabel **)(this + 0x2c) = param_2;
  return;
}
