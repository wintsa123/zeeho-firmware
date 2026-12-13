// 功能：功能未能确认；可见对 widget、QWidget::focusPolicy 的调用。
// 名称：actionNames
// 地址：0x41922f18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::actionNames() const */

void QAccessibleWidget::actionNames(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int iVar2;
  QWidget *this;
  QAccessibleWidget *in_r1;

  *in_r0 = &QListData::shared_null;
  uVar1 = widget(in_r1);
  iVar2 = FUN_418739be(uVar1,0);
  if (iVar2 == 0) {
    this = (QWidget *)widget(in_r1);
    iVar2 = QWidget::focusPolicy(this);
    if (iVar2 != 0) {
      QAccessibleActionInterface::setFocusAction();
      FUN_41898f30();
    }
  }
  return;
}
