// 功能：QWidgetPrivate：设置 Palette_helper。
// 名称：setPalette_helper
// 地址：0x4188424e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setPalette_helper(QPalette const&) */

void __thiscall QWidgetPrivate::setPalette_helper(QWidgetPrivate *this,QPalette *param_1)

{
  int iVar1;
  QWidget *this_00;

  this_00 = *(QWidget **)(this + 4);
  iVar1 = QPalette::operator==((QPalette *)(this + 0xb4),param_1);
  if ((iVar1 == 0) || (*(uint *)(this + 0xb8) >> 4 != *(uint *)(param_1 + 4) >> 4)) {
    QPalette::operator=((QPalette *)(this + 0xb4),param_1);
    updateSystemBackground();
    propagatePaletteChange();
    updateIsOpaque(this);
    QWidget::update(this_00);
    updateIsOpaque(this);
    return;
  }
  return;
}
