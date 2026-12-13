// 功能：TouchCalibration：显示 LightPoint。
// 名称：showLightPoint
// 地址：0x807a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::showLightPoint() */

void __thiscall TouchCalibration::showLightPoint(TouchCalibration *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (this[0x8c] == (TouchCalibration)0x0) {
    QWidget::hide();
  }
  else {
    QWidget::show();
  }
  iVar3 = *(int *)(this + 0x88);
  iVar1 = *(int *)(*(int *)(this + 0x30) + 8);
  iVar2 = *(int *)(*(int *)(this + 0x30) + 0xc);
  *(int *)(this + 0x88) = iVar3 + 1;
  if (iVar2 - iVar1 <= iVar3 + 1) {
    if (this[0x8c] == (TouchCalibration)0x0) {
      QTimer::stop();
      destoryList();
      this[0x85] = (TouchCalibration)0x0;
    }
    else {
      setTouchPostion(this);
    }
    this[0x8c] = (TouchCalibration)((byte)this[0x8c] ^ 1);
    *(undefined4 *)(this + 0x88) = 0;
  }
  return;
}
