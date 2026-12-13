// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：LeftOperator
// 地址：0x15a9b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::LeftOperator(OperatorWidget*) */

void WifiConnect::LeftOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  Menu *pMVar3;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1;
  local_2c[1] = 0x49;
  local_24 = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_20 = "virtual void WifiConnect::LeftOperator(OperatorWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
  QDebug::operator<<(pQVar1,0x49);
  QDebug::~QDebug(aQStack_30);
  (**(code **)(*(int *)param_1 + 0x104))(param_1);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"Connection");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_2c,uVar2,aQStack_30);
  *(undefined4 *)(local_2c[0] + 0x58) = 0;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
  QString::~QString((QString *)aQStack_30);
  pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"Connection");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_2c,uVar2,aQStack_30);
  Menu::SetCurrentWidget(pMVar3,(QSharedPointer<OperatorWidget> *)local_2c,1);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
  QString::~QString((QString *)aQStack_30);
  QObject::deleteLater();
  return;
}
