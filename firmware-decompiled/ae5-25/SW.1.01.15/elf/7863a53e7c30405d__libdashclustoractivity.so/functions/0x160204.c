// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：UpOperator
// 地址：0x160204
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::UpOperator(OperatorWidget*) */

void Upgrade::UpOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x3b;
  local_14 = "../Menu/Upgrade/upgrade.cpp";
  local_10 = "virtual void Upgrade::UpOperator(OperatorWidget*)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"UpOperator");
  QDebug::operator<<(pQVar1,0x3b);
  QDebug::~QDebug(aQStack_20);
  return;
}
