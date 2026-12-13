// 功能：功能未能确认；可见对 QWidgetPrivate::sharedPainter、QPainter::isActive 的调用。
// 名称：sharedPainter
// 地址：0x41880bbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::sharedPainter() const */

int __thiscall QWidget::sharedPainter(QWidget *this)

{
  int iVar1;
  int iVar2;

  if (((*(int *)(*(QWidgetPrivate **)(this + 4) + 0x58) != 0) &&
      (iVar1 = QWidgetPrivate::sharedPainter(*(QWidgetPrivate **)(this + 4)), iVar1 != 0)) &&
     (iVar2 = QPainter::isActive(), iVar2 != 0)) {
    QPainter::paintEngine();
    iVar2 = QPaintEngine::paintDevice();
    if (*(int *)(*(int *)(this + 4) + 0x58) == iVar2) {
      return iVar1;
    }
  }
  return 0;
}
