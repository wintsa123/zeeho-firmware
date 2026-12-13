// 功能：SpSetupSlider：设置 TopYDeviation。
// 名称：setTopYDeviation
// 地址：0x41fea8d4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setTopYDeviation(int) */

void __thiscall SpSetupSlider::setTopYDeviation(SpSetupSlider *this,int param_1)

{
  int iVar1;
  int iVar2;

  *(int *)(this + 0x1c) = param_1;
  iVar2 = *(int *)(*(int *)(this + 0x14) + 0x18);
  iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
  *(undefined4 *)(this + 0x5c) = 0;
  *(int *)(this + 0x60) = param_1 + 7;
  *(int *)(this + 100) = iVar2 - iVar1;
  *(int *)(this + 0x68) = param_1 + 0x1e;
  QWidget::setGeometry(*(QRect **)(this + 0x38));
  return;
}
