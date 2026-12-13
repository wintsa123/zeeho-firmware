// 功能：QTabBar：设置 IconSize。
// 名称：setIconSize
// 地址：0x418f745a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setIconSize(QSize const&) */

void __thiscall QTabBar::setIconSize(QTabBar *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x130) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x134) = uVar1;
  *(undefined1 *)(iVar2 + 0x10c) = 1;
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
