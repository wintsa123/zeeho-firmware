// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItem::isWidget、QMetaObject::cast、QGraphicsProxyWidget::widget、QWidget::windowOpacity、QPainter::opacity，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196683a
// 地址：0x4196683a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196683a(QGraphicsItem *param_1,QRectF *param_2,int param_3,undefined4 param_4,char param_5
                 ,char param_6)

{
  int iVar1;
  QGraphicsProxyWidget *this;
  undefined4 uVar2;
  undefined4 uVar3;
  QWidget *this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  QPalette aQStack_38 [8];

  iVar1 = QGraphicsItem::isWidget(param_1);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2,param_3,param_4);
  }
  else {
    if (param_1 != (QGraphicsItem *)0x0) {
      param_1 = param_1 + -8;
    }
    this = (QGraphicsProxyWidget *)
           QMetaObject::cast((QObject *)&QGraphicsProxyWidget::staticMetaObject);
    if (((this == (QGraphicsProxyWidget *)0x0) ||
        (iVar1 = QGraphicsProxyWidget::widget(this), iVar1 == 0)) || (param_5 == '\0')) {
      fVar5 = 1.0;
    }
    else {
      this_00 = (QWidget *)QGraphicsProxyWidget::widget(this);
      fVar5 = (float)QWidget::windowOpacity(this_00);
    }
    fVar4 = (float)QPainter::opacity();
    if (fVar5 < 0.0) {
      fVar6 = -fVar5;
    }
    else {
      fVar6 = fVar5;
    }
    if (1e-05 < fVar6) {
      if (fVar5 < 1.0) {
        QPainter::setOpacity(fVar4 * fVar5);
      }
      uVar2 = QPainter::layoutDirection();
      uVar3 = QGraphicsWidget::layoutDirection();
      QPainter::setLayoutDirection(param_2,uVar3);
      iVar1 = QGraphicsItem::isWindow(param_1 + 8);
      if (((iVar1 == 0) ||
          (iVar1 = QGraphicsWidget::windowType((QGraphicsWidget *)param_1), iVar1 == 9)) ||
         ((iVar1 = QGraphicsWidget::windowType((QGraphicsWidget *)param_1), iVar1 == 0xd ||
          (iVar1 = QGraphicsWidget::windowFlags((QGraphicsWidget *)param_1), iVar1 << 0x14 < 0)))) {
        iVar1 = QGraphicsWidget::autoFillBackground((QGraphicsWidget *)param_1);
        if (iVar1 != 0) {
          QGraphicsWidget::palette();
          QPalette::brush(aQStack_38,4,10);
          QPainter::fillRect(param_2,(QBrush *)(param_3 + 0x30));
          QPalette::~QPalette(aQStack_38);
        }
      }
      else {
        if (param_6 != '\0') {
          QPainter::save();
        }
        (**(code **)(*(int *)param_1 + 0x40))(param_1,param_2,param_3,param_4);
        if (param_6 != '\0') {
          QPainter::restore();
        }
      }
      (**(code **)(*(int *)param_1 + 0x3c))(param_1,param_2,param_3,param_4);
      QPainter::setLayoutDirection(param_2,uVar2);
      if (fVar5 < 1.0) {
        QPainter::setOpacity(fVar4);
      }
    }
  }
  return;
}
