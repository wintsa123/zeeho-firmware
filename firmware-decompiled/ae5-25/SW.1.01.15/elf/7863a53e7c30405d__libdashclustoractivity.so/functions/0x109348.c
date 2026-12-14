// 功能：配置字节 +0x12 的位 2 置位且输入为 1 时显示 ACC 跟车目标并更新状态，其余请求隐藏。
// 名称：slots_lamp_acc_follow_car_dest
// 地址：0x109348
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_acc_follow_car_dest(int) */

void __thiscall BaseWidget::slots_lamp_acc_follow_car_dest(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x4d4 viewHideACCFollowCarDest，五种视图 0xf69f8。
  // 主题虚表 +0x4d0 viewShowACCFollowCarDest，五种视图 0xf68e8。
  // 主题虚表 +0x4d8 updateACCFollowCarDestState，五种视图 0x17cb4e（空实现）。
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
  uStack_38 = 0x10fd;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_acc_follow_car_dest(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10fd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_acc_follow_car_dest");
  QString::QString(aQStack_44,"===|slots_lamp_acc_follow_car_dest: %1");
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
  if (((*(byte *)(iVar2 + 0x12) & 4) == 0) || (param_1 != 1)) {
    (**(code **)(**(int **)(this + 0x44) + 0x4d4))();
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x4d0))();
    (**(code **)(**(int **)(this + 0x44) + 0x4d8))(*(int **)(this + 0x44),1);
  }
  return;
}
