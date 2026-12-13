// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_battery_temp
// 地址：0x102c74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_battery_temp(int) */

void __thiscall BaseWidget::slots_battery_temp(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  QString *this_00;
  int extraout_r1;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined2 uVar7;
  undefined4 uVar6;
  QDebug aQStack_54 [4];
  RefCount *local_50;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xd1c;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_battery_temp(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd1c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_battery_temp");
  QString::QString(aQStack_44,"===|slots_battery_temp: %1");
  this_00 = (QString *)&local_40;
  uVar7 = 0;
  QString::arg(this_00,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,this_00);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(this_00);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime((QDateTime *)&local_50);
  QDebug::~QDebug(aQStack_54);
  local_50 = (RefCount *)&QArrayData::shared_null;
  if (param_1 == 0xffff) {
    QString::operator=((QString *)&local_50,"--");
  }
  else {
    iVar5 = param_1 + -400;
    if (*(int *)(this + 0x114) != 0) {
      iVar5 = swap::C_to_F(iVar5);
    }
    if (iVar5 < 0) {
      QString::QString(aQStack_4c,"-%1.%2");
      QString::number((int)aQStack_48,-(iVar5 / 10));
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(aQStack_44,aQStack_4c,aQStack_48,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      __aeabi_idivmod(-iVar5,10);
      QString::number((int)&local_3c,extraout_r1);
      QString::arg(this_00,aQStack_44,(QString *)&local_3c,0,CONCAT22(uVar7,0x20));
      pRVar1 = local_40;
      local_40 = local_50;
      local_50 = pRVar1;
      QString::~QString(this_00);
      this_00 = (QString *)&local_3c;
    }
    else {
      QString::QString(aQStack_4c,"%1.%2");
      QString::number((int)aQStack_48,iVar5 / 10);
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(aQStack_44,aQStack_4c,aQStack_48,0,uVar6);
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      QString::number((int)this_00,iVar5 % 10);
      QString::arg((QString *)&local_3c,aQStack_44,this_00,0,CONCAT22(uVar7,0x20));
      pRVar1 = local_3c;
      local_3c = local_50;
      local_50 = pRVar1;
      QString::~QString((QString *)&local_3c);
    }
    QString::~QString(this_00);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
  }
  piVar3 = *(int **)(this + 0x44);
  pcVar4 = *(code **)(*piVar3 + 0x1c4);
  local_3c = local_50;
  QtPrivate::RefCount::ref(local_50);
  (*pcVar4)(piVar3,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_50);
  return;
}
