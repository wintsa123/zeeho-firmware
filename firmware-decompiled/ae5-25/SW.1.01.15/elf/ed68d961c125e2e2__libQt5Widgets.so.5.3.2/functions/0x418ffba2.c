// 功能：功能未能确认；可见对 QWidgetTextControl::setFocusToNextOrPreviousAnchor、QWidgetTextControl::textInteractionFlags 的调用。
// 名称：focusNextPrevChild
// 地址：0x418ffba2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::focusNextPrevChild(bool) */

int __thiscall QTextBrowser::focusNextPrevChild(QTextBrowser *this,bool param_1)

{
  int iVar1;

  iVar1 = QWidgetTextControl::setFocusToNextOrPreviousAnchor
                    (*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c),param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((*(char *)(*(int *)(this + 4) + 0x194) == '\0') &&
     (iVar1 = QWidgetTextControl::textInteractionFlags
                        (*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c)), iVar1 << 0x1b < 0))
  {
    return 0;
  }
  iVar1 = QWidget::focusNextPrevChild((QWidget *)this,param_1);
  return iVar1;
}
