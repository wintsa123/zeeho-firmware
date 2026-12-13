// 功能：QRubberBand：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f158c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::initStyleOption(QStyleOptionRubberBand*) const */

void __thiscall QRubberBand::initStyleOption(QRubberBand *this,QStyleOptionRubberBand *param_1)

{
  if (param_1 != (QStyleOptionRubberBand *)0x0) {
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(this + 4) + 0x110);
    param_1[0x34] = (QStyleOptionRubberBand)0x1;
  }
  return;
}
