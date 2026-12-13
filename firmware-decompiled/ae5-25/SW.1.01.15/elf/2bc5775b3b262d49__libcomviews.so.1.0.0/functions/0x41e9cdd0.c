// 功能：功能未能确认；可见对 QPointF::toPoint、QWidget::mapToGlobal 的调用。
// 名称：mouseMoveEvent
// 地址：0x41e9cdd0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::mouseMoveEvent(QMouseEvent*) */

void GridWidget::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_38);
  QWidget::mouseMoveEvent(param_1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    iVar1 = IconGrid::getMovePos
                      (*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),local_38,local_34,&local_28);
    if (iVar1 != 0) {
      QPointF::toPoint();
      QWidget::mapToGlobal((QPoint *)&local_40);
      *(undefined4 *)(param_1 + 0x18) = local_40;
      *(undefined4 *)(param_1 + 0x1c) = uStack_3c;
      QWidget::setGeometry(*(QRect **)(param_1 + 0x2c));
    }
  }
  return;
}
