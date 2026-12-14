// 功能：连接页返回：先 DisConnectSignal 断开信号，再切回 "MenuSet" 页面并记录日志。
// 名称：LeftOperator
// 地址：0x14f814
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::LeftOperator(OperatorWidget*) */

void Connection::LeftOperator(OperatorWidget *param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  int *piVar4;
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar4 == (int *)0x0) {
    DisConnectSignal((Connection *)param_1);
    pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar2 = Menu::GetInstance((QWidget *)0x0);
    QString::QString(aQStack_30,"MenuSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar2,aQStack_30);
    Menu::SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)&local_2c,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
    QString::~QString(aQStack_30);
    local_2c = 1;
    uStack_28 = 0x4d;
    local_24 = "../Menu/MenuSet/connection/connection.cpp";
    local_20 = "virtual void Connection::LeftOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Connection");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LeftOperator");
    QDebug::operator<<(pQVar3,0x4d);
    QDebug::~QDebug((QDebug *)aQStack_30);
  }
  else {
    (**(code **)(*piVar4 + 0xd0))(piVar4,0);
  }
  return;
}
