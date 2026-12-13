// 功能：QAbstractSlider：设置 Minimum。
// 名称：setMinimum
// 地址：0x418c08fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setMinimum(int) */

void __thiscall QAbstractSlider::setMinimum(QAbstractSlider *this,int param_1)

{
  int iVar1;

  iVar1 = param_1;
  if (param_1 < *(int *)(*(int *)(this + 4) + 0x104)) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x104);
  }
  setRange(this,param_1,iVar1);
  return;
}
