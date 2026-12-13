// 功能：功能未能确认；可见对 QWidget::update 的调用。
// 名称：lightSlot
// 地址：0x8016c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::lightSlot() */

void __thiscall TouchLight::lightSlot(TouchLight *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x20) + 1;
  if (3 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(this + 0x20) = iVar1;
  QWidget::update();
  return;
}
