// 功能：BaseWidget::refrash_lamp_wificontrol：刷新转向灯 WiFi 图标；param_1 为真时先经 vtable+0x414 处理，把 param_2 上限夹到 4 后经 vtable+0x41c 设置信号级，否则经 vtable+0x418 隐藏。
// 名称：refrash_lamp_wificontrol
// 地址：0x10728c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refrash_lamp_wificontrol(bool, int) */

void __thiscall BaseWidget::refrash_lamp_wificontrol(BaseWidget *this,bool param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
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
  uStack_38 = 0xf92;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::refrash_lamp_wificontrol(bool, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf92);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"refrash_lamp_wificontrol");
  QString::QString(aQStack_48,"===|refrash_lamp_wificontrol: %1, %2");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (param_1) {
    (**(code **)(**(int **)(this + 0x44) + 0x414))();
    if (3 < param_2) {
      param_2 = 4;
    }
    (**(code **)(**(int **)(this + 0x44) + 0x41c))(*(int **)(this + 0x44),param_2);
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x418))();
  }
  return;
}
