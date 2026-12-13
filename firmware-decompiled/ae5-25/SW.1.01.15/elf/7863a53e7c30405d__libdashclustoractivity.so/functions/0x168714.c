// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：LeftOperator
// 地址：0x168714
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::LeftOperator(OperatorWidget*) */

void BtFindDevice::LeftOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1;
  local_2c[1] = 0x31;
  local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_20 = "virtual void BtFindDevice::LeftOperator(OperatorWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
  QDebug::operator<<(pQVar1,0x31);
  QDebug::~QDebug(aQStack_30);
  StopScan((BtFindDevice *)param_1);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"Connection");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_2c,uVar2,aQStack_30);
  *(undefined4 *)(local_2c[0] + 0x58) = *(undefined4 *)(param_1 + 0x5c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
  QString::~QString((QString *)aQStack_30);
  local_2c[0] = 0;
  local_2c[1] = 0;
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x100))
            (*(int **)(param_1 + 0x5c),(QSharedPointer<OperatorWidget> *)local_2c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
  QWidget::show();
  QObject::deleteLater();
  return;
}
