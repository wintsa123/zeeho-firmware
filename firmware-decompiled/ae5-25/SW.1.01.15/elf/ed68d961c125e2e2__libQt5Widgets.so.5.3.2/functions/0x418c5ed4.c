// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextFormat::QTextFormat 的调用。
// 名称：dateTextFormat
// 地址：0x418c5ed4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::dateTextFormat(QDate const&) const */

QDate * QCalendarWidget::dateTextFormat(QDate *param_1)

{
  int in_r1;
  QTextFormat *pQVar1;
  int iVar2;
  QDate *apQStack_20 [3];

  iVar2 = *(int *)(*(int *)(in_r1 + 4) + 0x100);
  apQStack_20[0] = param_1;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)apQStack_20);
  iVar2 = FUN_418c8374(*(undefined4 *)(iVar2 + 0x40));
  if (iVar2 == 0) {
    pQVar1 = (QTextFormat *)apQStack_20;
  }
  else {
    pQVar1 = (QTextFormat *)(iVar2 + 0x18);
  }
  QTextFormat::QTextFormat((QTextFormat *)param_1,pQVar1);
  QTextFormat::~QTextFormat((QTextFormat *)apQStack_20);
  return param_1;
}
