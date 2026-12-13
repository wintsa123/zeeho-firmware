// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：ReInit
// 地址：0x15fa04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::ReInit(QSharedPointer<OperatorWidget>) */

void SystemUpgrade::ReInit(SystemUpgrade *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x6e;
  local_24 = "../Menu/Upgrade/systemupgrade.cpp";
  local_20 = "virtual void SystemUpgrade::ReInit(QSharedPointer<OperatorWidget>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0x6e);
  QDebug::~QDebug(aQStack_30);
  ConnectOTA(param_1);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  pcVar3 = *(code **)(*piVar2 + 0x508);
  QString::QString((QString *)&local_2c,"");
  (*pcVar3)(piVar2,0,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  SystemUpgradeBaseView::SetOperatorWidget
            (*(SystemUpgradeBaseView **)(*(int *)(param_1 + 4) + 8),(OperatorWidget *)param_1);
  return;
}
