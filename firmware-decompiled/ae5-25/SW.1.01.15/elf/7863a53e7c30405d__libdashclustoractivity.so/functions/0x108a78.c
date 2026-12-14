// 功能：配置字节 +0x12 的位 6 置位时请求显示前碰撞预警灯并传入原状态，否则请求隐藏。
// 名称：slots_lamp_fcw_state
// 地址：0x108a78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_fcw_state(int) */

void __thiscall BaseWidget::slots_lamp_fcw_state(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x4b0 viewHideFCWLight，五种视图 0xf56b8。
  // 主题虚表 +0x4ac viewShowFCWLight，五种视图 0xf55b8。
  // 主题虚表 +0x4b4 updateFCWLightState，五种视图 0xf6ba0。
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
  uStack_38 = 0x108b;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_fcw_state(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x108b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_fcw_state");
  QString::QString(aQStack_44,"===|slots_lamp_fcw_state: %1");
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
  if ((*(byte *)(iVar2 + 0x12) & 0x40) == 0) {
    (**(code **)(**(int **)(this + 0x44) + 0x4b0))();
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x4ac))();
    (**(code **)(**(int **)(this + 0x44) + 0x4b4))(*(int **)(this + 0x44),param_1);
  }
  return;
}
