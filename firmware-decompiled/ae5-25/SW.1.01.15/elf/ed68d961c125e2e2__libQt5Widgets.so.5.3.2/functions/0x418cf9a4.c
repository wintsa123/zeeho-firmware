// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：displayFormat
// 地址：0x418cf9a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::displayFormat() const */

void QDateTimeEdit::displayFormat(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = *(int *)(in_r1 + 4);
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    puVar3 = (undefined4 *)(iVar2 + 0x248);
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0x21c);
  }
  *in_r0 = *puVar3;
  FUN_4186dff2();
  return;
}
