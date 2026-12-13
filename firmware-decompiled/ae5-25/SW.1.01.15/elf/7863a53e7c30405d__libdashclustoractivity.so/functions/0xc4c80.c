// 功能：DashTheme01：更新 ChargePower。
// 名称：updateChargePower
// 地址：0xc4c80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateChargePower(int) */

void __thiscall DashTheme01::updateChargePower(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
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
  uStack_38 = 0x4bd;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::updateChargePower(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4bd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateChargePower");
  QString::QString(aQStack_48,"===|updateChargePower: %1, %2");
  uVar2 = (**(code **)(*(int *)this + 0x4a4))(this);
  QString::arg(aQStack_44,aQStack_48,uVar2,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar3 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (iVar3 != 0) {
    ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),param_1);
  }
  return;
}
