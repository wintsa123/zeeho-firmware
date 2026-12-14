// 功能：配置字节 +0x12 的位 2 置位时请求显示并更新 ACC 跟车距离，否则请求隐藏。
// 名称：slots_lamp_acc_follow_car_distance
// 地址：0x109bfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_acc_follow_car_distance(int) */

void __thiscall BaseWidget::slots_lamp_acc_follow_car_distance(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x4e0 viewHideACCFollowCarDistance，五种视图 0xf605c。
  // 主题虚表 +0x4dc viewShowACCFollowCarDistance，五种视图 0xf5f5c。
  // 主题虚表 +0x4e4 updateACCFollowCarDistance，01 0xd6748，04/升级/密码页 0xf615c。
  QDebug *pQVar1;
  int iVar2;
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
  uStack_38 = 0x112c;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_acc_follow_car_distance(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x112c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_acc_follow_car_distance");
  QString::QString(aQStack_44,"===|slots_lamp_acc_follow_car_distance: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar2 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar2 + 0x12) & 4) == 0) {
    (**(code **)(**(int **)(this + 0x44) + 0x4e0))();
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x4dc))();
    (**(code **)(**(int **)(this + 0x44) + 0x4e4))(*(int **)(this + 0x44),param_1);
  }
  return;
}
