// 功能：QAbstractScrollArea：设置 SizeAdjustPolicy。
// 名称：setSizeAdjustPolicy
// 地址：0x41905a44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy) */

void __thiscall QAbstractScrollArea::setSizeAdjustPolicy(QAbstractScrollArea *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x14c) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x14c) = param_2;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x148) = 0xffffffff;
  QWidget::updateGeometry((QWidget *)this);
  return;
}
