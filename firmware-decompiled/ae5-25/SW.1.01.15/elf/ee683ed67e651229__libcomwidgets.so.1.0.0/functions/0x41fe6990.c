// 功能：SpMaskBackground：设置 RoundX。
// 名称：setRoundX
// 地址：0x41fe6990
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::setRoundX(int const&) */

void __thiscall SpMaskBackground::setRoundX(SpMaskBackground *this,int *param_1)

{
  *(int *)(this + 0x2c) = *param_1;
  QWidget::update();
  return;
}
