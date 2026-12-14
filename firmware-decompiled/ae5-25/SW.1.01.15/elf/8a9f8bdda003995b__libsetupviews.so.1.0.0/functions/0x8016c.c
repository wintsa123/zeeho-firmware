// 功能：TouchLight::lightSlot：点亮状态序号循环递增（0–3），并触发 QWidget::update 重绘触摸指示灯。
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
