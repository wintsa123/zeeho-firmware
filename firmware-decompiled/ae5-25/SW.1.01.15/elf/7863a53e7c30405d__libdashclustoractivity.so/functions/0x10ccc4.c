// 功能：BaseWidget：显示 Event。
// 名称：showEvent
// 地址：0x10ccc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::showEvent(QShowEvent*) */

void BaseWidget::showEvent(QShowEvent *param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x44d;
  local_24 = "../../../baseview/basewidget.cpp";
  local_20 = "virtual void BaseWidget::showEvent(QShowEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[BaseWidget]");
  QDebug::operator<<(pQVar2,"showEvent");
  QDebug::~QDebug(aQStack_38);
  local_2c = 1;
  local_28 = 0x44f;
  local_24 = "../../../baseview/basewidget.cpp";
  local_20 = "virtual void BaseWidget::showEvent(QShowEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[BaseWidget]");
  QDebug::operator<<(pQVar2,"showEvent");
  QDebug::~QDebug(aQStack_38);
  QWidget::activateWindow();
  QWidget::setFocus(param_1,7);
  QWidget::setFocusPolicy(param_1,0xb);
  if (*(int *)(param_1 + 0x198) == 3) {
    IpcModule::get_ipc_setItem1();
    *(undefined4 *)(param_1 + 0x198) = 1;
    local_2c = 1;
    local_28 = 0x457;
    local_24 = "../../../baseview/basewidget.cpp";
    local_20 = "virtual void BaseWidget::showEvent(QShowEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[BaseWidget]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showEvent");
    QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x198));
    QDebug::~QDebug(aQStack_3c);
    slots_theme_chage((BaseWidget *)param_1,0);
  }
  local_2c = 1;
  local_28 = 0x461;
  local_24 = "../../../baseview/basewidget.cpp";
  local_20 = "virtual void BaseWidget::showEvent(QShowEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[BaseWidget]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Widget::showEvent");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x461);
  bVar1 = (bool)QWidget::hasFocus();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,bVar1);
  iVar3 = QWidget::focusPolicy();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
  bVar1 = (bool)QWidget::isActiveWindow();
  QDebug::operator<<(pQVar2,bVar1);
  QDebug::~QDebug(aQStack_38);
  return;
}
