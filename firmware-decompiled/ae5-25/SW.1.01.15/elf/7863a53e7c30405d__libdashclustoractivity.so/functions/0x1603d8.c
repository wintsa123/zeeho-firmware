// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：RightOperator
// 地址：0x1603d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::RightOperator(QSharedPointer<OperatorWidget>) */

void Upgrade::RightOperator(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xcf;
  local_14 = "../Menu/Upgrade/upgrade.cpp";
  local_10 = "virtual void Upgrade::RightOperator(QSharedPointer<OperatorWidget>)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
  QDebug::operator<<(pQVar1,0xcf);
  QDebug::~QDebug(aQStack_20);
  return;
}
