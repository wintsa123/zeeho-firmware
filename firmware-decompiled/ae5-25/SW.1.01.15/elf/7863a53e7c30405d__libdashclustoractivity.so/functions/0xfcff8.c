// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：app_key_ota
// 地址：0xfcff8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_ota() */

void __thiscall BaseWidget::app_key_ota(BaseWidget *this)

{
  int iVar1;
  QDebug *pQVar2;
  ComDialog *pCVar3;
  QDebug aQStack_38 [4];
  int *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x3a1;
  local_24 = "../../../baseview/basewidget.cpp";
  local_20 = "void BaseWidget::app_key_ota()";
  local_1c = "default";
  QMessageLogger::debug();
  QDebug::operator<<((QDebug *)&local_34,"begin ota action ...");
  QDebug::~QDebug((QDebug *)&local_34);
  spappframework::ServiceManager::self();
  iVar1 = (**(code **)(*local_34 + 0x38))(local_34,"p2ptoolserver");
  local_2c = 1;
  if (iVar1 == 0) {
    local_28 = 0x3a4;
    local_24 = "../../../baseview/basewidget.cpp";
    local_20 = "void BaseWidget::app_key_ota()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[BaseWidget]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3a4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"app_key_ota");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"p2p_tool_service is starting");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_38);
    (**(code **)(*local_34 + 0x30))(local_34,"p2ptoolserver");
  }
  else {
    local_28 = 0x3a7;
    local_24 = "../../../baseview/basewidget.cpp";
    local_20 = "void BaseWidget::app_key_ota()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[BaseWidget]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3a7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"app_key_ota");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"p2p_tool_service is running");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_38);
  }
  local_2c = 100;
  local_28 = 100;
  local_24 = (char *)0x1f3;
  local_20 = (char *)0x18f;
  QMetaObject::tr((char *)aQStack_38,(char *)&QObject::staticMetaObject,0x196503);
  pCVar3 = operator_new(0x1c);
  ComDialog::ComDialog(pCVar3,local_2c,local_28,local_24,local_20,aQStack_38,0,this);
  QString::~QString((QString *)aQStack_38);
  QWidget::show();
  if (local_30 != 0) {
    FUN_000fa0fc();
  }
  return;
}
