// 功能：QAbstractSlider：设置 SliderPosition。
// 名称：setSliderPosition
// 地址：0x418c09d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setSliderPosition(int) */

void QAbstractSlider::setSliderPosition(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  if (piVar2[0x44] != iVar1) {
    piVar2[0x44] = iVar1;
    if (-1 < (int)((uint)*(byte *)(piVar2 + 0x48) << 0x1f)) {
      QWidget::update((QWidget *)param_1);
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x48) << 0x1d) < 0) {
      sliderMoved((QAbstractSlider *)param_1,iVar1);
    }
    if ((*(byte *)(piVar2 + 0x48) & 3) == 1) {
      triggerAction((QAbstractSlider *)param_1,7);
      return;
    }
  }
  return;
}
