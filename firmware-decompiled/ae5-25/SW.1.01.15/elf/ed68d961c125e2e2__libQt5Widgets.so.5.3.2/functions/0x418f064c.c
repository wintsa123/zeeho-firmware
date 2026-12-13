// 功能：QPushButton：设置 AutoDefault。
// 名称：setAutoDefault
// 地址：0x418f064c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::setAutoDefault(bool) */

void __thiscall QPushButton::setAutoDefault(QPushButton *this,bool param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  bVar1 = *(byte *)(iVar2 + 0x13c) & 3;
  if ((bVar1 == 2) || ((bool)bVar1 != param_1)) {
    *(byte *)(iVar2 + 0x13c) = *(byte *)(iVar2 + 0x13c) & 0xfc | param_1;
    *(undefined4 *)(iVar2 + 300) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x130) = 0xffffffff;
    QWidget::update((QWidget *)this);
    QWidget::updateGeometry((QWidget *)this);
    return;
  }
  return;
}
