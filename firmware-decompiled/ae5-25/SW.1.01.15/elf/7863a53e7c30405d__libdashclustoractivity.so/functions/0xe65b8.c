// 功能：ChargeWidget：设置 CurrentChargePower。
// 名称：setCurrentChargePower
// 地址：0xe65b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setCurrentChargePower(int) */

void __thiscall ChargeWidget::setCurrentChargePower(ChargeWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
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
  uStack_38 = 0xf9;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "void ChargeWidget::setCurrentChargePower(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setCurrentChargePower");
  QString::QString(aQStack_44,"===| %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 < 1) {
    QString::operator=((QString *)(this + 0x54),"0");
  }
  else {
    QString::number((int)&local_3c,param_1);
    iVar2 = operator!=((QString *)&local_3c,(QString *)(this + 0x54));
    QString::~QString((QString *)&local_3c);
    if (iVar2 != 0) {
      QString::number((int)&local_3c,param_1);
      uVar3 = *(undefined4 *)(this + 0x54);
      *(undefined4 *)(this + 0x54) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
    }
  }
  updateCharge(this);
  return;
}
