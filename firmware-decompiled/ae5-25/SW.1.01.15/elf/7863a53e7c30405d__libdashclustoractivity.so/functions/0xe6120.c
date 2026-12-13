// 功能：ChargeWidget：初始化 ChargeWidget。
// 名称：initChargeWidget
// 地址：0xe6120
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::initChargeWidget(int, int, int, int) */

void __thiscall
ChargeWidget::initChargeWidget(ChargeWidget *this,int param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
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
  uStack_38 = 0x80;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "void ChargeWidget::initChargeWidget(int, int, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x80);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initChargeWidget");
  QString::QString(aQStack_50,"===| %1, %2, %3, %4");
  QString::arg(aQStack_4c,aQStack_50,param_1,0,10,0x20);
  QString::arg(aQStack_48,aQStack_4c,param_2,0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,param_3,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_4,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if (((((uint)param_1 < 2) && ((uint)param_2 < 3)) && ((uint)param_3 < 2)) && ((uint)param_4 < 4))
  {
    if (param_2 == 0) {
      param_2 = 1;
    }
    *(int *)(this + 0x2c) = param_2;
    *(int *)(this + 0x20) = param_1;
    *(int *)(this + 0x28) = param_3;
    *(int *)(this + 0x24) = param_4;
    updateCharge(this);
  }
  return;
}
