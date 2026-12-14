// 功能：输入非零且配置字节 +0xc 的高两位不全为零时请求显示胎压警告灯，否则请求隐藏。
// 名称：slots_lamp_tire_pressure_warn
// 地址：0x109d64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_tire_pressure_warn(int) */

void __thiscall BaseWidget::slots_lamp_tire_pressure_warn(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x16c viewHideTireLight，01/04/升级 0xf63a8，密码页 0x17d766（空实现）。
  // 主题虚表 +0x168 viewShowTireLight，01/04/升级 0xf6288，密码页 0x17d764（空实现）。
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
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
  uStack_38 = 0x1137;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_tire_pressure_warn(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1137);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_tire_pressure_warn");
  QString::QString(aQStack_44,"===|slots_lamp_tire_pressure_warn: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((param_1 == 0) || (iVar2 = ConfigWord::GetInstance(), *(byte *)(iVar2 + 0xc) >> 6 == 0)) {
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x16c);
  }
  else {
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x168);
  }
  (*pcVar3)();
  return;
}
