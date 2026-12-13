// 功能：DashTheme01：更新 PhoneState。
// 名称：updatePhoneState
// 地址：0xc887c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updatePhoneState(QString, QString, int) */

void __thiscall
DashTheme01::updatePhoneState(DashTheme01 *this,QString *param_2,QString *param_3,int param_4)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 in_stack_ffffff80;
  undefined2 uVar3;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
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

  uVar3 = (undefined2)((uint)in_stack_ffffff80 >> 0x10);
  local_3c = 1;
  uStack_38 = 0x36e;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::updatePhoneState(QString, QString, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x36e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updatePhoneState");
  QString::QString(aQStack_4c,"===|updatePhoneState:(name:%1),(num:%2),(state:%3)");
  QString::arg(aQStack_48,aQStack_4c,param_2,0,CONCAT22(uVar3,0x20));
  QString::arg(aQStack_44,aQStack_48,param_3,0,0x20);
  QString::arg(aQStack_40,aQStack_44,param_4,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  iVar2 = QString::operator==(param_2,"");
  if (iVar2 != 0) {
    param_2 = param_3;
  }
  QString::operator=((QString *)(this + 0x728),param_2);
  if (param_4 == 1) {
    Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x170));
    callOut(this);
  }
  else {
    iVar2 = Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x170));
    if (iVar2 == 0) {
      callComming(this);
    }
  }
  return;
}
