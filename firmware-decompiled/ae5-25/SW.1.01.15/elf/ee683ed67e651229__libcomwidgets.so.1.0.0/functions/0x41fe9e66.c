// 功能：SpMultipleButton：设置 CurrentValue。
// 名称：setCurrentValue
// 地址：0x41fe9e66
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setCurrentValue(int) */

void __thiscall SpMultipleButton::setCurrentValue(SpMultipleButton *this,int param_1)

{
  int iVar1;

  if (-1 < param_1) {
    iVar1 = totalValue(this);
    if (param_1 < iVar1) {
      *(int *)(this + 0x1c) = param_1;
    }
  }
  QWidget::update();
  return;
}
