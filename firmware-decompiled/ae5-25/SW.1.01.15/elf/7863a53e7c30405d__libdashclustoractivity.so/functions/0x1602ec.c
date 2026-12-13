// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：LeftOperator
// 地址：0x1602ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::LeftOperator(OperatorWidget*) */

void Upgrade::LeftOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xc3;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "virtual void Upgrade::LeftOperator(OperatorWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
  QDebug::operator<<(pQVar1,0xc3);
  QDebug::~QDebug(aQStack_28);
  if (4 < *(int *)(param_1 + 0xa0) - 1U) {
    local_24 = 1;
    uStack_20 = 0xc9;
    local_1c = "../Menu/Upgrade/upgrade.cpp";
    local_18 = "virtual void Upgrade::LeftOperator(OperatorWidget*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
    QDebug::operator<<(pQVar1,0xc9);
    QDebug::~QDebug(aQStack_28);
    QObject::deleteLater();
  }
  return;
}
