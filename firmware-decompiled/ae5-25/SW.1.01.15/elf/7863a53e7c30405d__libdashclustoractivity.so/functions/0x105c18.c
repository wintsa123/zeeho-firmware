// 功能：仅在偏移 0x1d8 为零时更新巡航指示，输入 1 则显示并设置模式 1，其余隐藏。
// 名称：slots_lamp_ccs_light
// 地址：0x105c18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_ccs_light(int) */

void __thiscall BaseWidget::slots_lamp_ccs_light(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x428 viewShowCCSLight，01 0xf367c，04/升级 0x16e190，密码页 0x17d8ba（空实现）。
  // 主题虚表 +0x430 updateCCSMode，01 0xf3900，04/升级 0x16e304，密码页 0x17d8be（空实现）。
  // 主题虚表 +0x42c viewHideCCSLight，01/04/升级 0xf37e0，密码页 0x17d8bc（空实现）。
  QDebug *pQVar1;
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
  uStack_38 = 0xe83;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_ccs_light(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe83);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_ccs_light");
  QString::QString(aQStack_44,"===|slots_lamp_ccs_light: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x1d8] == (BaseWidget)0x0) {
    if (param_1 == 1) {
      (**(code **)(**(int **)(this + 0x44) + 0x428))();
      (**(code **)(**(int **)(this + 0x44) + 0x430))(*(int **)(this + 0x44),1);
    }
    else {
      (**(code **)(**(int **)(this + 0x44) + 0x42c))();
    }
  }
  return;
}
