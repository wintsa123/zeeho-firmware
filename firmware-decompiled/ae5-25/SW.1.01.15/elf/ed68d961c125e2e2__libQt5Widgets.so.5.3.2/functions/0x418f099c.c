// 功能：QPushButton：设置 Flat。
// 名称：setFlat
// 地址：0x418f099c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::setFlat(bool) */

void __thiscall QPushButton::setFlat(QPushButton *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar1 + 0x13c) << 0x1c) >> 0x1f) == (uint)param_1) {
    return;
  }
  *(byte *)(iVar1 + 0x13c) = *(byte *)(iVar1 + 0x13c) & 0xf7 | param_1 << 3;
  FUN_418f084a(iVar1);
  *(undefined4 *)(iVar1 + 300) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x130) = 0xffffffff;
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
