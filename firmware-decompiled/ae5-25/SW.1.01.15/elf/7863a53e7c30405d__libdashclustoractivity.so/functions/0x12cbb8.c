// 功能：功能未能确认；RideDataInfo LeftOperator 中可见请求重绘，间接调用目标待核。
// 名称：LeftOperator
// 地址：0x12cbb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::LeftOperator(OperatorWidget*) */

void RideDataInfo::LeftOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0x196;
  local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_20 = "virtual void RideDataInfo::LeftOperator(OperatorWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Key_Back");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
  QDebug::operator<<(pQVar1,0x196);
  QDebug::~QDebug(aQStack_30);
  *(undefined4 *)(param_1 + 0x68) = 0;
  QWidget::update();
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"ZeehoSet");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar2,aQStack_30);
  local_2c[6] = 1;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
  QString::~QString((QString *)aQStack_30);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"ZeehoSet");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar2,aQStack_30);
  (**(code **)(*local_2c + 0x114))();
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
  QString::~QString((QString *)aQStack_30);
  iVar3 = Menu::GetInstance((QWidget *)0x0);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"ZeehoSet");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar2,aQStack_30);
  QSharedPointer<OperatorWidget>::operator=
            ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x20),
             (QSharedPointer<OperatorWidget> *)&local_2c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
  QString::~QString((QString *)aQStack_30);
  return;
}
