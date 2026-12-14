// 功能：实现 sharedPainter：处理相关业务逻辑；调用 QWidgetPrivate::sharedPainter、QWidget::window，根据条件分支处理，返回处理结果。
// 名称：sharedPainter
// 地址：0x4188ab56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::sharedPainter() const */

undefined4 __thiscall QWidgetPrivate::sharedPainter(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QWidget::window(*(QWidget **)(this + 4));
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
