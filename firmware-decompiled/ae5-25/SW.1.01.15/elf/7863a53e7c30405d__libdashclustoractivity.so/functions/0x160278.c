// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：DownOperator
// 地址：0x160278
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::DownOperator(OperatorWidget*) */

void Upgrade::DownOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xaf;
  local_14 = "../Menu/Upgrade/upgrade.cpp";
  local_10 = "virtual void Upgrade::DownOperator(OperatorWidget*)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownOperator");
  QDebug::operator<<(pQVar1,0xaf);
  QDebug::~QDebug(aQStack_20);
  return;
}
