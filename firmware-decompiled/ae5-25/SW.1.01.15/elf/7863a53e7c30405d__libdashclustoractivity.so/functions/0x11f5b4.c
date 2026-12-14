// 功能：Music::RightLongOperator：右键长按处理目前仅输出调试日志，打印对象 +0x44 状态与 +0x98 字段，无其它动作。
// 名称：RightLongOperator
// 地址：0x11f5b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::RightLongOperator(int, OperatorWidget*) */

void Music::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x141;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "virtual void Music::RightLongOperator(int, OperatorWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightLongOperator");
  QTextStream::operator<<(*(QTextStream **)pQVar1,*(uint *)(param_1 + 0x44));
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x98));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightLongOperator");
  QDebug::operator<<(pQVar1,0x141);
  QDebug::~QDebug(aQStack_28);
  return;
}
