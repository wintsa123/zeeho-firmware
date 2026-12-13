// 功能：SpMaskBackground：设置 RoundY。
// 名称：setRoundY
// 地址：0x41fe699c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::setRoundY(int const&) */

void __thiscall SpMaskBackground::setRoundY(SpMaskBackground *this,int *param_1)

{
  *(int *)(this + 0x30) = *param_1;
  QWidget::update();
  return;
}
