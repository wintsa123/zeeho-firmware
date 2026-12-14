// 功能：BaseWidget::slots_motor_temp：电机温度显示槽；0xff 显示 "--"，否则按 this+0x114 单位标志将 param-40 直接或经 swap::C_to_F 换算后格式化为字符串，经 vtable+0x1c8 更新界面。
// 名称：slots_motor_temp
// 地址：0x102214
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_motor_temp(int) */

void __thiscall BaseWidget::slots_motor_temp(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  QString *this_00;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  RefCount *local_48;
  RefCount *pRStack_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xccf;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_motor_temp(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xccf);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_motor_temp");
  QString::QString((QString *)&pRStack_44,"===|slots_motor_temp: %1");
  QString::arg((QString *)&local_40,(QString *)&pRStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&pRStack_44);
  QString::~QString((QString *)&local_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  local_48 = (RefCount *)&QArrayData::shared_null;
  if (param_1 == 0xff) {
    QString::QString((QString *)&pRStack_44,"--");
    pRVar1 = local_48;
    local_48 = pRStack_44;
    pRStack_44 = pRVar1;
    this_00 = (QString *)&pRStack_44;
  }
  else if (*(int *)(this + 0x114) == 0) {
    QString::number((int)&local_3c,param_1 + -0x28);
    pRVar1 = local_3c;
    local_3c = local_48;
    local_48 = pRVar1;
    this_00 = (QString *)&local_3c;
  }
  else {
    iVar3 = swap::C_to_F(param_1 + -0x28);
    QString::number((int)&local_40,iVar3);
    pRVar1 = local_40;
    local_40 = local_48;
    local_48 = pRVar1;
    this_00 = (QString *)&local_40;
  }
  QString::~QString(this_00);
  piVar4 = *(int **)(this + 0x44);
  pcVar5 = *(code **)(*piVar4 + 0x1c8);
  local_3c = local_48;
  QtPrivate::RefCount::ref(local_48);
  (*pcVar5)(piVar4,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_48);
  return;
}
