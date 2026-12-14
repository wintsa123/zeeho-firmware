// 功能：输入为 1时请求显示电池故障指示，其余请求隐藏。同时把显示状态记在偏移 0x1d0。
// 名称：slots_lamp_batter_fault
// 地址：0x104590
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_batter_fault(int) */

void __thiscall BaseWidget::slots_lamp_batter_fault(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x2f4 viewShowBatterFaultLight，01/04/升级 0x17caea（空实现），密码页 0x17d826（空实现）。
  // 主题虚表 +0x2f8 viewHideBatterFaultLight，01/04/升级 0x17caec（空实现），密码页 0x17d828（空实现）。
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xde6;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_batter_fault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xde6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_batter_fault");
  QString::QString(aQStack_44,"===|slots_lamp_batter_fault: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 1) {
    this[0x1d0] = (BaseWidget)0x1;
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x2f4);
  }
  else {
    this[0x1d0] = (BaseWidget)0x0;
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x2f8);
  }
  (*pcVar2)();
  return;
}
