// 功能：ChargeWidget：设置 NowFloatChargeTime。
// 名称：setNowFloatChargeTime
// 地址：0xe56dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setNowFloatChargeTime(int, int) */

void __thiscall ChargeWidget::setNowFloatChargeTime(ChargeWidget *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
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
  uStack_38 = 0x125;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "void ChargeWidget::setNowFloatChargeTime(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x125);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setNowFloatChargeTime");
  QString::QString(aQStack_48,"===| %1, %2");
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
  if (param_1 == 0 && param_2 == 0) {
    QString::operator=((QString *)(this + 0x60),"0");
    QString::operator=((QString *)(this + 100),"0");
  }
  else {
    QString::number((int)&local_3c,param_1);
    iVar2 = operator!=((QString *)&local_3c,(QString *)(this + 0x60));
    QString::~QString((QString *)&local_3c);
    if (iVar2 != 0) {
      QString::number((int)&local_3c,param_1);
      uVar3 = *(undefined4 *)(this + 0x60);
      *(undefined4 *)(this + 0x60) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
    }
    QString::number((int)&local_3c,param_2);
    iVar2 = operator!=((QString *)&local_3c,(QString *)(this + 100));
    QString::~QString((QString *)&local_3c);
    if (iVar2 != 0) {
      QString::number((int)&local_3c,param_2);
      uVar3 = *(undefined4 *)(this + 100);
      *(undefined4 *)(this + 100) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
    }
  }
  return;
}
