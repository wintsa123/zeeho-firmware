// 功能：功能未能确认；可见对 QWidget::hide、QObject::deleteLater 的调用。
// 名称：exitHelpViewForDisableButton
// 地址：0xa0304
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::exitHelpViewForDisableButton(bool) */

void __thiscall
SmartPhoneListView::exitHelpViewForDisableButton(SmartPhoneListView *this,bool param_1)

{
  if ((*(int *)(this + 0x60) != 0) && (!param_1)) {
    QWidget::hide();
    QObject::deleteLater();
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x58) = 0;
  }
  return;
}
