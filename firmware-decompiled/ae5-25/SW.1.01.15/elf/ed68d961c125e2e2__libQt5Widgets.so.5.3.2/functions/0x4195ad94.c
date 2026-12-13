// 功能：功能未能确认；可见对 QWidgetTextControl::QWidgetTextControl、QWidgetTextControl::setTextInteractionFlags 的调用。
// 名称：FUN_4195ad94
// 地址：0x4195ad94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4195ad94(int *param_1)

{
  QWidgetTextControl *this;
  int iVar1;
  undefined4 uVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;

  if (*param_1 == 0) {
    pQVar3 = (QObject *)param_1[7];
    this = operator_new(8);
    QWidgetTextControl::QWidgetTextControl(this,pQVar3);
    *param_1 = (int)this;
    QWidgetTextControl::setTextInteractionFlags(this,0);
    QObject::connect((Connection *)&local_30,*param_1,"2updateRequest(QRectF)",param_1[7],
                     "1_q_update(QRectF)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*param_1,"2documentSizeChanged(QSizeF)",param_1[7],
                     "1_q_updateBoundingRect(QSizeF)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*param_1,"2visibilityRequest(QRectF)",param_1[7],
                     "1_q_ensureVisible(QRectF)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*param_1,"2linkActivated(QString)",param_1[7],
                     "2linkActivated(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((Connection *)&local_30,*param_1,"2linkHovered(QString)",param_1[7],
                     "2linkHovered(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QWidgetTextControl::document((QWidgetTextControl *)*param_1);
    uVar4 = QTextDocument::pageSize();
    if ((float)((ulonglong)uVar4 >> 0x20) == -1.0) {
      uVar2 = *(undefined4 *)(pQVar3 + 0x10);
      local_30 = QWidgetTextControl::size((QWidgetTextControl *)*param_1);
      FUN_4195ac90(uVar2,(Connection *)&local_30);
    }
    else {
      QGraphicsItem::prepareGeometryChange((QGraphicsItem *)(param_1[7] + 8));
      iVar1 = param_1[7];
      *(undefined8 *)(*(int *)(pQVar3 + 0x10) + 0xc) = uVar4;
      local_30._0_4_ = 0;
      local_30._4_4_ = 0;
      local_28 = 0;
      local_24 = 0;
      QGraphicsItem::update((QGraphicsItem *)(iVar1 + 8),(QRectF *)&local_30);
    }
  }
  return *param_1;
}
