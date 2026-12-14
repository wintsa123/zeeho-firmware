// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QWidgetTextControl::QWidgetTextControl、QWidgetTextControl::document、QTextDocument::setUndoRedoEnabled、QTextDocument::setDefaultFont，使用字符串 "2updateRequest(QRectF)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dedc8
// 地址：0x418dedc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dedc8(int param_1)

{
  bool bVar1;
  QWidgetTextControl *pQVar2;
  QFont *pQVar3;
  QPalette *pQVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QObject *this;
  Connection aCStack_1c [8];

  if (((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1b) < 0) && (*(int *)(param_1 + 0x164) == 0)) {
    this = *(QObject **)(param_1 + 4);
    pQVar2 = operator_new(8);
    QWidgetTextControl::QWidgetTextControl(pQVar2,this);
    *(QWidgetTextControl **)(param_1 + 0x164) = pQVar2;
    bVar1 = (bool)QWidgetTextControl::document(pQVar2);
    QTextDocument::setUndoRedoEnabled(bVar1);
    pQVar3 = (QFont *)QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
    QTextDocument::setDefaultFont(pQVar3);
    QWidgetTextControl::setTextInteractionFlags
              (*(QWidgetTextControl **)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x16c));
    QWidgetTextControl::setOpenExternalLinks
              (*(QWidgetTextControl **)(param_1 + 0x164),*(bool *)(param_1 + 0x170));
    pQVar2 = *(QWidgetTextControl **)(param_1 + 0x164);
    pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
    QWidgetTextControl::setPalette(pQVar2,pQVar4);
    uVar6 = *(undefined4 *)(param_1 + 0x164);
    uVar5 = QWidget::hasFocus((QWidget *)this);
    QWidgetTextControl::setFocus(uVar6,uVar5,7);
    QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x164),"2updateRequest(QRectF)",this,
                     "1update()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x164),"2linkHovered(QString)",this,
                     "1_q_linkHovered(QString)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x164),"2linkActivated(QString)",this,
                     "2linkActivated(QString)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xf9 | 6;
  }
  return;
}
