// 功能：功能未能确认；可见对 QWidgetTextControl::anchorPosition、QAbstractSlider::maximum 的调用。
// 名称：scrollToAnchor
// 地址：0x418fd97c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::scrollToAnchor(QString const&) */

void QTextEdit::scrollToAnchor(QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *in_r1;
  undefined4 in_r3;
  int iVar3;
  undefined4 extraout_s1;

  if (*(int *)(*(int *)in_r1 + 4) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_418739be(param_1,0xf,*(int *)(*(int *)in_r1 + 4),in_r3,param_1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar3 + 0x1b8),in_r1);
    return;
  }
  QWidgetTextControl::anchorPosition(*(QWidgetTextControl **)(iVar3 + 0x18c),in_r1);
  iVar1 = FUN_4187385a(extraout_s1);
  iVar2 = QAbstractSlider::maximum(*(QAbstractSlider **)(iVar3 + 0x134));
  if (iVar2 < iVar1) {
    FUN_418fcfc4(iVar3);
  }
  QAbstractSlider::setValue(*(int *)(iVar3 + 0x134));
  return;
}
