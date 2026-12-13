// 功能：功能未能确认；可见对 QWidgetTextControl::setFocusToNextOrPreviousAnchor、QWidget::focusNextPrevChild 的调用。
// 名称：focusNextPrevChild
// 地址：0x418dfe2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::focusNextPrevChild(bool) */

void __thiscall QLabel::focusNextPrevChild(QLabel *this,bool param_1)

{
  int iVar1;

  if ((*(QWidgetTextControl **)(*(int *)(this + 4) + 0x164) == (QWidgetTextControl *)0x0) ||
     (iVar1 = QWidgetTextControl::setFocusToNextOrPreviousAnchor
                        (*(QWidgetTextControl **)(*(int *)(this + 4) + 0x164),param_1), iVar1 == 0))
  {
    QWidget::focusNextPrevChild((QWidget *)this,param_1);
    return;
  }
  return;
}
