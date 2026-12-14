// 功能：CallInfo::DownLongOperator：仅记录调试日志 CallBook::DownLongOperator 并打印参数 mSec。
// 名称：DownLongOperator
// 地址：0x1247d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::DownLongOperator(int, OperatorWidget*) */

void CallInfo::DownLongOperator(int param_1,OperatorWidget *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xaf;
  local_1c = "../Menu/Dialog/CallInfo.cpp";
  local_18 = "virtual void CallInfo::DownLongOperator(int, OperatorWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"CallBook::");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownLongOperator");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mSec=");
  QDebug::operator<<(pQVar1,(int)param_2);
  QDebug::~QDebug(aQStack_28);
  return;
}
