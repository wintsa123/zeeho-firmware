// 功能：输入为 1时请求显示机油不足指示，其余请求隐藏。
// 名称：slots_lamp_low_engline_oil
// 地址：0x104050
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_low_engline_oil(int) */

void __thiscall BaseWidget::slots_lamp_low_engline_oil(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x374 viewShowLowEnglineOilLight，01/04/升级 0x17cb12（空实现），密码页 0x17d862（空实现）。
  // 主题虚表 +0x378 viewHideLowEnglineOilLight，01/04/升级 0x17cb14（空实现），密码页 0x17d864（空实现）。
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
  uStack_38 = 0xdc5;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_low_engline_oil(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xdc5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_low_engline_oil");
  QString::QString(aQStack_44,"===|slots_lamp_low_engline_oil: %1");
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
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x374);
  }
  else {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x378);
  }
  (*pcVar2)();
  return;
}
