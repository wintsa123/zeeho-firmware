// 功能：功能未能确认；可见对 QWidget::hide、QObject::deleteLater 的调用。
// 名称：exitHelpView
// 地址：0xa02ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::exitHelpView() */

void __thiscall SmartPhoneListView::exitHelpView(SmartPhoneListView *this)

{
  if (*(int *)(this + 0x5c) != 0) {
    QWidget::hide();
    QObject::deleteLater();
    *(undefined4 *)(this + 0x5c) = 0;
  }
  return;
}
