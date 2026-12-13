// 功能：功能未能确认；可见对 QCoreApplication::translate、QLabel::setText 的调用。
// 名称：ReInit
// 地址：0x14fb90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::ReInit(QSharedPointer<OperatorWidget>) */

void Connection::ReInit(Connection *param_1)

{
  QDebug *pQVar1;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QCoreApplication::translate((char *)&local_30,"TrMenu",&DAT_0019b967,0);
  local_2c = local_30;
  local_30 = &QArrayData::shared_null;
  if (*(QString **)(param_1 + 0x98) != (QString *)0x0) {
    QLabel::setText(*(QString **)(param_1 + 0x98));
  }
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  QCoreApplication::translate((char *)&local_30,"TrMenu",&DAT_0019b9ea,0);
  local_2c = local_30;
  local_30 = &QArrayData::shared_null;
  if (*(QString **)(param_1 + 0x9c) != (QString *)0x0) {
    QLabel::setText(*(QString **)(param_1 + 0x9c));
  }
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x151;
  local_24 = "../Menu/MenuSet/connection/connection.cpp";
  local_20 = "virtual void Connection::ReInit(QSharedPointer<OperatorWidget>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0x151);
  QDebug::~QDebug((QDebug *)&local_30);
  QWidget::show();
  ConnectSignal(param_1);
  InitData(param_1);
  return;
}
