// 功能：GeneralDialog：设置 DialogShadow。
// 名称：setDialogShadow
// 地址：0x11185a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogShadow(QColor const&, float, QPointF const&) */

void GeneralDialog::setDialogShadow(QColor *param_1,float param_2,QPointF *param_3)

{
  QGraphicsDropShadowEffect *this;

  if (*(int *)(param_1 + 0xb8) == 0) {
    this = operator_new(8);
    QGraphicsDropShadowEffect::QGraphicsDropShadowEffect(this,(QObject *)param_1);
    *(QGraphicsDropShadowEffect **)(param_1 + 0xb8) = this;
    QWidget::setGraphicsEffect((QGraphicsEffect *)param_1);
  }
  QGraphicsDropShadowEffect::setColor(*(QColor **)(param_1 + 0xb8));
  QGraphicsDropShadowEffect::setBlurRadius(param_2);
  QGraphicsDropShadowEffect::setOffset(*(QPointF **)(param_1 + 0xb8));
  return;
}
