// 功能：QAbstractButton：设置 IconSize。
// 名称：setIconSize
// 地址：0x418bf0c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setIconSize(QSize const&) */

void __thiscall QAbstractButton::setIconSize(QAbstractButton *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(int *)(iVar2 + 0x108) != *(int *)param_1) ||
     (*(int *)(iVar2 + 0x10c) != *(int *)(param_1 + 4))) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 0x108) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar2 + 0x10c) = uVar1;
    *(undefined4 *)(iVar2 + 300) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x130) = 0xffffffff;
    QWidget::updateGeometry((QWidget *)this);
    iVar2 = FUN_418739be(this,0xf);
    if (iVar2 != 0) {
      QWidget::update((QWidget *)this);
      return;
    }
  }
  return;
}
