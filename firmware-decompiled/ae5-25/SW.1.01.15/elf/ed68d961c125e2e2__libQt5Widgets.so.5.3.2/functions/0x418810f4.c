// 功能：QWidgetPrivate：绘制 OnScreen。
// 名称：paintOnScreen
// 地址：0x418810f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::paintOnScreen() const */

void __thiscall QWidgetPrivate::paintOnScreen(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  QWidget *this_00;

  this_00 = *(QWidget **)(this + 4);
  iVar1 = FUN_418739be(this_00,8);
  if ((iVar1 == 0) && (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) {
    uVar2 = QWidget::window(this_00);
    FUN_418739be(uVar2,8);
    return;
  }
  return;
}
