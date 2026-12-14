// 功能：BaseWidget::RW_getBleTireRear：后轮 BLE 胎压/胎温数据更新；刷新胎压、胎温与失联标志，配置字模式 1 下在参数变化时更新缓存并发射 sig_sendRearWheelInfo。
// 名称：RW_getBleTireRear
// 地址：0xffb58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::RW_getBleTireRear(int, int, int, int) */

void __thiscall
BaseWidget::RW_getBleTireRear(BaseWidget *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  uint local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  refreshBleTirePressure(this,param_1,false);
  refreshBleTireTemperature(this,param_2,false);
  this[0x157] = (BaseWidget)(param_4 == 1);
  refreshTireState(this);
  iVar1 = ConfigWord::GetInstance();
  local_3c = (uint)(*(byte *)(iVar1 + 0xc) >> 6);
  if (local_3c == 1) {
    if ((param_1 == -1) && (param_4 != 1)) {
      local_38 = 0x75f;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::RW_getBleTireRear(int, int, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x75f);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RW_getBleTireRear");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|RW_getBleTireRear");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
    }
    else if ((DAT_021366d4 != param_1) || (DAT_021366d8 != param_4)) {
      local_3c = 1;
      local_38 = 0x764;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::RW_getBleTireRear(int, int, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x764);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RW_getBleTireRear");
      QString::QString((QString *)aQStack_48,"===|RW_getBleTireRear: %1, %2");
      QString::arg(aQStack_44,(QString *)aQStack_48,param_1,0,10,0x20);
      QString::arg(aQStack_40,aQStack_44,param_4,0,10,0x20);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString((QString *)aQStack_48);
      QString::~QString((QString *)aQStack_4c);
      QString::~QString(aQStack_50);
      QDateTime::~QDateTime(aQStack_54);
      QDebug::~QDebug(aQStack_58);
      DAT_021366d8 = param_4;
      DAT_021366d4 = param_1;
      sig_sendRearWheelInfo((int)this,param_1,param_2,param_3);
    }
  }
  return;
}
